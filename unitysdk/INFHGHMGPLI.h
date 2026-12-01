#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKHGJEBEAPH.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define INFHGHMGPLI_CPMHDLIPEKI_OFFSET UNITYSDK_OFFSET(0x19D2A610)
#define INFHGHMGPLI__CCTOR_OFFSET UNITYSDK_OFFSET(0x19D2AB00)
#define INFHGHMGPLI__CTOR_OFFSET UNITYSDK_OFFSET(0x19D2AAF0)

inline static constexpr unsigned int INFHGHMGPLI_TypeDefinitionIndex = 63288;

class INFHGHMGPLI : public ::System::Object
{
public:
	static ::INFHGHMGPLI** StaticGet_IPOGONNLEIC()
	{
		return (::INFHGHMGPLI**)Il2CppClass::FromTypeDefinitionIndex(INFHGHMGPLI_TypeDefinitionIndex)->GetStaticField(0x4C7C0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* FNALJCFNEPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFHGHMGPLI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INFHGHMGPLI__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* CPMHDLIPEKI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INFHGHMGPLI_CPMHDLIPEKI_OFFSET))(this);
	}
};
