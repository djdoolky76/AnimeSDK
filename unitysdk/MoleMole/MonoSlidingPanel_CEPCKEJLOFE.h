#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDAFLAFLJEF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPFOCPONJBG;
namespace MoleMole::Battle { class Entity; }
template <typename T> class LFNNAEIHEEB_1;

#define MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x148056C0)
#define MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14805700)
#define MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x14805810)
#define MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_PROCESS_OFFSET UNITYSDK_OFFSET(0x14805750)
#define MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE__CTOR_OFFSET UNITYSDK_OFFSET(0x148056B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSlidingPanel_CEPCKEJLOFE_TypeDefinitionIndex = 84125;

	class MonoSlidingPanel_CEPCKEJLOFE : public ::System::Object
	{
	public:
		::LFNNAEIHEEB_1<::IDAFLAFLJEF>* EHGLHLHCBCN; // 0x10

		::System::Void _ctor(::LFNNAEIHEEB_1<::IDAFLAFLJEF>* OFKGMACOBLB)
		{
			return ((::System::Void(*)(::PVOID, ::LFNNAEIHEEB_1<::IDAFLAFLJEF>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE__CTOR_OFFSET))(this, OFKGMACOBLB);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_DISPOSE_OFFSET))(this);
		}

		::System::Void Initialize(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_INITIALIZE_OFFSET))(this, GKLLGGAELNG);
		}

		::UnityEngine::Vector3 Process(::KPFOCPONJBG* DNDEDPBHDOD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::KPFOCPONJBG*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_PROCESS_OFFSET))(this, DNDEDPBHDOD, FAMHCMKDHNF, GPFCLIJHAMB);
		}

		::UnityEngine::Quaternion Process_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSLIDINGPANEL_CEPCKEJLOFE_PROCESS_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
		}
	};
}
