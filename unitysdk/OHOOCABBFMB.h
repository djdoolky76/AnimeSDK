#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKHGJEBEAPH.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHOOCABBFMB_CPMHDLIPEKI_OFFSET UNITYSDK_OFFSET(0x1414D340)
#define OHOOCABBFMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1414D6B0)
#define OHOOCABBFMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1414D6A0)

inline static constexpr unsigned int OHOOCABBFMB_TypeDefinitionIndex = 43654;

class OHOOCABBFMB : public ::System::Object
{
public:
	static ::OHOOCABBFMB** StaticGet_IPOGONNLEIC()
	{
		return (::OHOOCABBFMB**)Il2CppClass::FromTypeDefinitionIndex(OHOOCABBFMB_TypeDefinitionIndex)->GetStaticField(0x41B40);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* FNALJCFNEPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOOCABBFMB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHOOCABBFMB__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* CPMHDLIPEKI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOOCABBFMB_CPMHDLIPEKI_OFFSET))(this);
	}
};
