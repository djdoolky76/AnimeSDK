#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPPDFGFCGAI_GMODFCFJANE_FLLHEMNOPMM_1_OFFSET UNITYSDK_OFFSET(0x1A705570)
#define KPPDFGFCGAI_GMODFCFJANE_OEKCCBMOKAO_OFFSET UNITYSDK_OFFSET(0x1A705800)
#define KPPDFGFCGAI_GMODFCFJANE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A7054D0)

inline static constexpr unsigned int KPPDFGFCGAI_GMODFCFJANE_TypeDefinitionIndex = 52603;

class KPPDFGFCGAI_GMODFCFJANE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt32>** StaticGet_OIEFPKACLFM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(KPPDFGFCGAI_GMODFCFJANE_TypeDefinitionIndex)->GetStaticField(0x46C90);
	}
	static ::System::UInt32* StaticGet_DKNDCKFDFIP()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(KPPDFGFCGAI_GMODFCFJANE_TypeDefinitionIndex)->GetStaticField(0x10E70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPPDFGFCGAI_GMODFCFJANE__CCTOR_OFFSET))();
	}

	static ::System::UInt32 FLLHEMNOPMM_1(::System::Type* EDLHIBBHHIK)
	{
		return ((::System::UInt32(*)(::System::Type*))((::PBYTE)hIl2Cpp + KPPDFGFCGAI_GMODFCFJANE_FLLHEMNOPMM_1_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::UInt32 OEKCCBMOKAO()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + KPPDFGFCGAI_GMODFCFJANE_OEKCCBMOKAO_OFFSET))();
	}
};
