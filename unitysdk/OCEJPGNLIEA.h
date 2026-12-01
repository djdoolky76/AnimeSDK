#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCEJPGNLIEA_BBMFKIMOIFJ.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OCEJPGNLIEA__CTOR_OFFSET UNITYSDK_OFFSET(0x11F80690)

inline static constexpr unsigned int OCEJPGNLIEA_TypeDefinitionIndex = 78165;

class OCEJPGNLIEA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* CEENKEACMNM; // 0x10
	::System::String* AELKGLMKHEM; // 0x18
	::System::Single NDENNIHIHLB; // 0x20
	::System::Single BHEEFMBDBCM; // 0x24
	::System::Single MAFGMINNGFH; // 0x28
	::System::Single HJJFNIJOBKB; // 0x2C
	::System::Single BMNHEBIIEFO; // 0x30
	::OCEJPGNLIEA_BBMFKIMOIFJ HKJGGGEAKIG; // 0x34
	::System::Single BLJLCEGGACJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEJPGNLIEA__CTOR_OFFSET))(this);
	}
};
