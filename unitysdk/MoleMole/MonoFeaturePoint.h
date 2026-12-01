#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class NPMDJLIFFLE;
namespace MoleMole { class FeaturePoint; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOFEATUREPOINT_GETFEATUREPOINTANGLE_OFFSET UNITYSDK_OFFSET(0x16E81E30)
#define MOLEMOLE_MONOFEATUREPOINT_GETNEARESTFEATUREPOINT_OFFSET UNITYSDK_OFFSET(0x16E81870)
#define MOLEMOLE_MONOFEATUREPOINT_JCOELIKJCAM_OFFSET UNITYSDK_OFFSET(0x16E81BD0)
#define MOLEMOLE_MONOFEATUREPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x16E820D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoFeaturePoint_TypeDefinitionIndex = 88205;

	class MonoFeaturePoint : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::FeaturePoint*>* featurePointList; // 0x18
		::NPMDJLIFFLE* KFEPGKFJJEK; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFEATUREPOINT__CTOR_OFFSET))(this);
		}

		::MoleMole::FeaturePoint* GetNearestFeaturePoint()
		{
			return ((::MoleMole::FeaturePoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFEATUREPOINT_GETNEARESTFEATUREPOINT_OFFSET))(this);
		}

		::System::Single GetFeaturePointAngle(::MoleMole::FeaturePoint* JOMFADIEDAC)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::FeaturePoint*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFEATUREPOINT_GETFEATUREPOINTANGLE_OFFSET))(this, JOMFADIEDAC);
		}

		::System::Void JCOELIKJCAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFEATUREPOINT_JCOELIKJCAM_OFFSET))(this);
		}
	};
}
