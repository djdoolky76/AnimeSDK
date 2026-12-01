#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLEOPFJNEBA.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_LEVELSTATEDEFINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x12AA25E0)
#define MOLEMOLE_LEVELSTATEDEFINE__CTOR_OFFSET UNITYSDK_OFFSET(0x12AA25D0)

namespace MoleMole
{
	inline static constexpr unsigned int LevelStateDefine_TypeDefinitionIndex = 83700;

	class LevelStateDefine : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::PLEOPFJNEBA>** StaticGet_LevelStateTypeMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::PLEOPFJNEBA>**)Il2CppClass::FromTypeDefinitionIndex(LevelStateDefine_TypeDefinitionIndex)->GetStaticField(0x3BAE0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELSTATEDEFINE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELSTATEDEFINE__CCTOR_OFFSET))();
		}
	};
}
