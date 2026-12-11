#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/SpiralMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tweener; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_DOTWEENPROSHORTCUTS_DOSPIRAL_1_OFFSET UNITYSDK_OFFSET(0x82FEA90)
#define DG_TWEENING_DOTWEENPROSHORTCUTS_DOSPIRAL_OFFSET UNITYSDK_OFFSET(0x82FE790)
#define DG_TWEENING_DOTWEENPROSHORTCUTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x82FE760)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenProShortcuts_TypeDefinitionIndex = 45649;

	class DOTweenProShortcuts : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS__CCTOR_OFFSET))();
		}

		static ::DG::Tweening::Tweener* DOSpiral(::UnityEngine::Transform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Nullable_1<::UnityEngine::Vector3> EC12E2CAB40B9172, ::DG::Tweening::SpiralMode AD0883B4E44D676B, ::System::Single F117D6EABE60D695, ::System::Single F29D4AD88FC07C80, ::System::Single E3BFEC822C6B4AC6, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector3>, ::DG::Tweening::SpiralMode, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS_DOSPIRAL_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, EC12E2CAB40B9172, AD0883B4E44D676B, F117D6EABE60D695, F29D4AD88FC07C80, E3BFEC822C6B4AC6, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* DOSpiral_1(::UnityEngine::Rigidbody* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Nullable_1<::UnityEngine::Vector3> EC12E2CAB40B9172, ::DG::Tweening::SpiralMode AD0883B4E44D676B, ::System::Single F117D6EABE60D695, ::System::Single F29D4AD88FC07C80, ::System::Single E3BFEC822C6B4AC6, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Rigidbody*, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector3>, ::DG::Tweening::SpiralMode, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS_DOSPIRAL_1_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, EC12E2CAB40B9172, AD0883B4E44D676B, F117D6EABE60D695, F29D4AD88FC07C80, E3BFEC822C6B4AC6, AE5FB6BC6547CAEA);
		}
	};
}
