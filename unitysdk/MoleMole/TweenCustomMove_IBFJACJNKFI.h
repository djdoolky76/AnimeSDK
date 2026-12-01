#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace MoleMole { class TweenCustomMove; }

#define MOLEMOLE_TWEENCUSTOMMOVE_IBFJACJNKFI_CALOKBPBHAL_OFFSET UNITYSDK_OFFSET(0x1C50BD50)
#define MOLEMOLE_TWEENCUSTOMMOVE_IBFJACJNKFI_IKBDMGEFIJH_OFFSET UNITYSDK_OFFSET(0x1C50BD10)
#define MOLEMOLE_TWEENCUSTOMMOVE_IBFJACJNKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C50BD00)

namespace MoleMole
{
	inline static constexpr unsigned int TweenCustomMove_IBFJACJNKFI_TypeDefinitionIndex = 65297;

	class TweenCustomMove_IBFJACJNKFI : public ::System::Object
	{
	public:
		::MoleMole::TweenCustomMove* FNBOEMNMCMG; // 0x10
		::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* NBPBGCGELBG; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_IBFJACJNKFI__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 IKBDMGEFIJH()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_IBFJACJNKFI_IKBDMGEFIJH_OFFSET))(this);
		}

		::System::Void CALOKBPBHAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENCUSTOMMOVE_IBFJACJNKFI_CALOKBPBHAL_OFFSET))(this);
		}
	};
}
