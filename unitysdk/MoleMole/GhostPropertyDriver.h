#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MOLEMOLE_GHOSTPROPERTYDRIVER_DNNEEGCIJOC_OFFSET UNITYSDK_OFFSET(0x16E621E0)
#define MOLEMOLE_GHOSTPROPERTYDRIVER_EOPBNBIDBJK_OFFSET UNITYSDK_OFFSET(0x16E62490)
#define MOLEMOLE_GHOSTPROPERTYDRIVER_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x16E62040)
#define MOLEMOLE_GHOSTPROPERTYDRIVER_NLCJLCBHBMK_OFFSET UNITYSDK_OFFSET(0x16E62780)
#define MOLEMOLE_GHOSTPROPERTYDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E61F70)

namespace MoleMole
{
	inline static constexpr unsigned int GhostPropertyDriver_TypeDefinitionIndex = 84469;

	class GhostPropertyDriver : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* floatProperties; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* colorProperties; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER__CTOR_OFFSET))(this);
		}

		::System::Void FHCPOAENJDB(::UnityEngine::Material* DIBNAONEAPG, ::System::Single FDBBLLEFDCA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_FHCPOAENJDB_OFFSET))(this, DIBNAONEAPG, FDBBLLEFDCA);
		}

		::System::Void NLCJLCBHBMK(::UnityEngine::MaterialPropertyBlock* ECBMHIJAHHI, ::System::Single FDBBLLEFDCA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_NLCJLCBHBMK_OFFSET))(this, ECBMHIJAHHI, FDBBLLEFDCA);
		}

		::System::Void DNNEEGCIJOC(::UnityEngine::Material* DIBNAONEAPG, ::System::Single FDBBLLEFDCA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_DNNEEGCIJOC_OFFSET))(this, DIBNAONEAPG, FDBBLLEFDCA);
		}

		::System::Void EOPBNBIDBJK(::UnityEngine::Material* DIBNAONEAPG, ::System::Single FDBBLLEFDCA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_EOPBNBIDBJK_OFFSET))(this, DIBNAONEAPG, FDBBLLEFDCA);
		}
	};
}
