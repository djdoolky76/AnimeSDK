#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class FFEMGOJNFFP;
namespace MoleMole { class ConfigTimelineDataExtra; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFEMGOJNFFP_BNMOLJGLABN_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x17B79D10)
#define FFEMGOJNFFP_BNMOLJGLABN_FDNHNAGNKNH_OFFSET UNITYSDK_OFFSET(0x17B79CA0)
#define FFEMGOJNFFP_BNMOLJGLABN__CTOR_OFFSET UNITYSDK_OFFSET(0x17B79C90)

inline static constexpr unsigned int FFEMGOJNFFP_BNMOLJGLABN_TypeDefinitionIndex = 86915;

class FFEMGOJNFFP_BNMOLJGLABN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*>>* DFDJBGLKHEF; // 0x10
	::FFEMGOJNFFP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_BNMOLJGLABN__CTOR_OFFSET))(this);
	}

	::System::Void FDNHNAGNKNH(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::ConfigTimelineDataExtra* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_BNMOLJGLABN_FDNHNAGNKNH_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigTimelineDataExtra*>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigTimelineDataExtra*>*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_BNMOLJGLABN_CMIJAMDLKEP_OFFSET))(this, OOFOCBNMLHG);
	}
};
