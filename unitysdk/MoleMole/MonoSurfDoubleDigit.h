#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Foundation/AssetPath.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoSurfSingleDigit; }

#define MOLEMOLE_MONOSURFDOUBLEDIGIT_SETVALUE_OFFSET UNITYSDK_OFFSET(0x17269080)
#define MOLEMOLE_MONOSURFDOUBLEDIGIT__CTOR_OFFSET UNITYSDK_OFFSET(0x17269190)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSurfDoubleDigit_TypeDefinitionIndex = 51761;

	class MonoSurfDoubleDigit : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::MonoSurfSingleDigit* high; // 0x18
		::MoleMole::MonoSurfSingleDigit* low; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFDOUBLEDIGIT__CTOR_OFFSET))(this);
		}

		::System::Void SetValue(::System::Int32 HNKPIJBBEMN, ::LMFCMMCLHCM* KJHCACIPENN, ::Il2CppArray<::Foundation::AssetPath>* PEENNJBMMPH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::LMFCMMCLHCM*, ::Il2CppArray<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSURFDOUBLEDIGIT_SETVALUE_OFFSET))(this, HNKPIJBBEMN, KJHCACIPENN, PEENNJBMMPH);
		}
	};
}
