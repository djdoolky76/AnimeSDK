#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG_A4A04553844A9489_OFFSET UNITYSDK_OFFSET(0xBA0D500)
#define MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG_E9165D0AA6DAFCAD_OFFSET UNITYSDK_OFFSET(0xBA0D440)
#define MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D2C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformDressUpPartConfig_TypeDefinitionIndex = 9640;

	class PerformDressUpPartConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Entities::PerformDressUpPartConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Entities::PerformDressUpPartConfig**)Il2CppClass::FromTypeDefinitionIndex(PerformDressUpPartConfig_TypeDefinitionIndex)->GetStaticField(0xCE20, 2);
		}
		// static const ::System::String* AEB7C768D05AA1F0; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* playerParts; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* npcParts; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::PerformDressUpPartConfig* E9165D0AA6DAFCAD()
		{
			return ((::miHoYo::HYG::Entities::PerformDressUpPartConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG_E9165D0AA6DAFCAD_OFFSET))();
		}

		::System::Boolean A4A04553844A9489(::System::Boolean A3B295F84D49AC5D, ::System::String* AA1A5792ED568CC1, ::System::Collections::Generic::List_1<::System::UInt32>*& A1DCFC54E0C277D1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMDRESSUPPARTCONFIG_A4A04553844A9489_OFFSET))(this, A3B295F84D49AC5D, AA1A5792ED568CC1, A1DCFC54E0C277D1);
		}
	};
}
