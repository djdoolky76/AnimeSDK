#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO_GPAIAFCINFP;
namespace MoleMole::Config { class NewMonoSceneMap3DConfig_GroupStateControlItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define LPFBGFHMKPO_EILFBPCDBBE_GPAOHGFNCDG_OFFSET UNITYSDK_OFFSET(0x1AFDFF50)
#define LPFBGFHMKPO_EILFBPCDBBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFDFF40)

inline static constexpr unsigned int LPFBGFHMKPO_EILFBPCDBBE_TypeDefinitionIndex = 53520;

class LPFBGFHMKPO_EILFBPCDBBE : public ::System::Object
{
public:
	::LPFBGFHMKPO_GPAIAFCINFP* LDGNLJEMLJP; // 0x10
	::MoleMole::Config::NewMonoSceneMap3DConfig_GroupStateControlItem* PBEIEJFBJED; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EILFBPCDBBE__CTOR_OFFSET))(this);
	}

	::System::Void GPAOHGFNCDG(::System::Boolean MDIDIAOPKEI, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* DFKFICNPDFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EILFBPCDBBE_GPAOHGFNCDG_OFFSET))(this, MDIDIAOPKEI, DFKFICNPDFF);
	}
};
