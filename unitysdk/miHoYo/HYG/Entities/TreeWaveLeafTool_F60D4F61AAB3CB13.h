#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class TreeWaveLeafTool; }

#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_F60D4F61AAB3CB13_A39938BF327577C3_OFFSET UNITYSDK_OFFSET(0xD1D8E90)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_F60D4F61AAB3CB13_BFF6C805FFF0895E_OFFSET UNITYSDK_OFFSET(0xD1D8CA0)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_F60D4F61AAB3CB13__CTOR_OFFSET UNITYSDK_OFFSET(0xD1D8AB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TreeWaveLeafTool_F60D4F61AAB3CB13_TypeDefinitionIndex = 17572;

	class TreeWaveLeafTool_F60D4F61AAB3CB13 : public ::System::Object
	{
	public:
		::System::Action_2<::UnityEngine::Transform*, ::UnityEngine::Vector3>* A56424EE3F022A9C; // 0x10
		::System::Action* AC076349D84DE1D2; // 0x18
		::miHoYo::HYG::Entities::TreeWaveLeafTool* BC616BB28EA26010; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_F60D4F61AAB3CB13__CTOR_OFFSET))(this);
		}

		::System::Void BFF6C805FFF0895E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_F60D4F61AAB3CB13_BFF6C805FFF0895E_OFFSET))(this);
		}

		::System::Void A39938BF327577C3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_F60D4F61AAB3CB13_A39938BF327577C3_OFFSET))(this);
		}
	};
}
