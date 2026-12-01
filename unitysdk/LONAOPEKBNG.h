#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKHGJEBEAPH.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LONAOPEKBNG_CPMHDLIPEKI_OFFSET UNITYSDK_OFFSET(0x1ECD0740)
#define LONAOPEKBNG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECD08F0)
#define LONAOPEKBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD08E0)

inline static constexpr unsigned int LONAOPEKBNG_TypeDefinitionIndex = 97517;

class LONAOPEKBNG : public ::System::Object
{
public:
	static ::LONAOPEKBNG** StaticGet_IPOGONNLEIC()
	{
		return (::LONAOPEKBNG**)Il2CppClass::FromTypeDefinitionIndex(LONAOPEKBNG_TypeDefinitionIndex)->GetStaticField(0x55FD0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* FNALJCFNEPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONAOPEKBNG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LONAOPEKBNG__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>* CPMHDLIPEKI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::FKHGJEBEAPH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LONAOPEKBNG_CPMHDLIPEKI_OFFSET))(this);
	}
};
