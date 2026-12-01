#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class JLJHIMFEOKH;
namespace MoleMole { class ConfigTimelineData; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JLJHIMFEOKH_GKKDGOCOAHP_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x16B57C90)
#define JLJHIMFEOKH_GKKDGOCOAHP_FDNHNAGNKNH_OFFSET UNITYSDK_OFFSET(0x16B57C20)
#define JLJHIMFEOKH_GKKDGOCOAHP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B57C10)

inline static constexpr unsigned int JLJHIMFEOKH_GKKDGOCOAHP_TypeDefinitionIndex = 58661;

class JLJHIMFEOKH_GKKDGOCOAHP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*>>* DFDJBGLKHEF; // 0x10
	::JLJHIMFEOKH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_GKKDGOCOAHP__CTOR_OFFSET))(this);
	}

	::System::Void FDNHNAGNKNH(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::ConfigTimelineData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_GKKDGOCOAHP_FDNHNAGNKNH_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigTimelineData*>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigTimelineData*>*))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_GKKDGOCOAHP_CMIJAMDLKEP_OFFSET))(this, OOFOCBNMLHG);
	}
};
