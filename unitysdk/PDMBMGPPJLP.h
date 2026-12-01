#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKHGJEBEAPH.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PDMBMGPPJLP_CPMHDLIPEKI_OFFSET UNITYSDK_OFFSET(0x1B8B0DF0)
#define PDMBMGPPJLP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8B0F50)
#define PDMBMGPPJLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B0F40)

inline static constexpr unsigned int PDMBMGPPJLP_TypeDefinitionIndex = 80800;

class PDMBMGPPJLP : public ::System::Object
{
public:
	static ::PDMBMGPPJLP** StaticGet_IPOGONNLEIC()
	{
		return (::PDMBMGPPJLP**)Il2CppClass::FromTypeDefinitionIndex(PDMBMGPPJLP_TypeDefinitionIndex)->GetStaticField(0x4D7C0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* FNALJCFNEPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMBMGPPJLP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDMBMGPPJLP__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* CPMHDLIPEKI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMBMGPPJLP_CPMHDLIPEKI_OFFSET))(this);
	}
};
