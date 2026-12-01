#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBJAFCEMAOE.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_CCEEBIANIDP_OFFSET UNITYSDK_OFFSET(0x1B5A9250)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_ENDIJFGFHLG_OFFSET UNITYSDK_OFFSET(0x1B5A94A0)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_EOGOJEMANBF_OFFSET UNITYSDK_OFFSET(0x1B5A9420)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1B5A8A70)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_OMDDAFPPLDK_OFFSET UNITYSDK_OFFSET(0x1B5A9150)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B5A8E80)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_RESETBLOCK_OFFSET UNITYSDK_OFFSET(0x1B5A8D60)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5A9110)
#define MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5A90C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoStreamingGameMarcelBlock_TypeDefinitionIndex = 62489;

	class MonoStreamingGameMarcelBlock : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_FAGNNFIMJEH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoStreamingGameMarcelBlock_TypeDefinitionIndex)->GetStaticField(0x13640);
		}
		::EBJAFCEMAOE DFCEBGNGPDO; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::MaterialPropertyBlock* IPPIIALEFGF; // 0x20
		::UnityEngine::Vector3 BNGOGNGKKIF; // 0x28
		::Foundation::Coroutine::CoroutineHandle CFOMPCHGJKF; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK__CCTOR_OFFSET))();
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_INITIALIZE_OFFSET))(this);
		}

		::System::Void ResetBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_RESETBLOCK_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_ONDESTROY_OFFSET))(this);
		}

		::System::Void OMDDAFPPLDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_OMDDAFPPLDK_OFFSET))(this);
		}

		::System::Void CCEEBIANIDP(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_CCEEBIANIDP_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* ENDIJFGFHLG()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_ENDIJFGFHLG_OFFSET))(this);
		}

		::System::Void EOGOJEMANBF(::EBJAFCEMAOE NDCNIAFCMCL)
		{
			return ((::System::Void(*)(::PVOID, ::EBJAFCEMAOE))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTREAMINGGAMEMARCELBLOCK_EOGOJEMANBF_OFFSET))(this, NDCNIAFCMCL);
		}
	};
}
