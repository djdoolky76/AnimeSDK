#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define F938DF44AAB7FA39_A2D0ECCCA4AB774B_OFFSET UNITYSDK_OFFSET(0x8E69C00)
#define F938DF44AAB7FA39_AA8F27CEF242956D_OFFSET UNITYSDK_OFFSET(0x8E6A240)
#define F938DF44AAB7FA39_B56CD8428EC1B46D_OFFSET UNITYSDK_OFFSET(0x8E6A380)
#define F938DF44AAB7FA39_B56F486C3D050AAB_OFFSET UNITYSDK_OFFSET(0x8E6A050)
#define F938DF44AAB7FA39_F76685581299C552_OFFSET UNITYSDK_OFFSET(0x8E69DD0)

inline static constexpr unsigned int F938DF44AAB7FA39_TypeDefinitionIndex = 21565;

class F938DF44AAB7FA39 : public ::System::Object
{
public:
	static ::System::Void A2D0ECCCA4AB774B(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F938DF44AAB7FA39_A2D0ECCCA4AB774B_OFFSET))(B8D7E741561234D3, AF78CCBDE604A425, F4C7D247EFCF8BA4);
	}

	static ::System::Void B56F486C3D050AAB(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F938DF44AAB7FA39_B56F486C3D050AAB_OFFSET))(B8D7E741561234D3);
	}

	static ::System::Void AA8F27CEF242956D(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F938DF44AAB7FA39_AA8F27CEF242956D_OFFSET))(B8D7E741561234D3, AF78CCBDE604A425, F4C7D247EFCF8BA4);
	}

	static ::System::Void B56CD8428EC1B46D(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F938DF44AAB7FA39_B56CD8428EC1B46D_OFFSET))(B8D7E741561234D3);
	}

	static ::System::Boolean F76685581299C552(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F938DF44AAB7FA39_F76685581299C552_OFFSET))(B8D7E741561234D3);
	}
};
