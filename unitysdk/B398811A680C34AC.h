#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E8438184F1FC35F9.h"
#include "unitysdk/F6AEEE427F8FF9E4.h"
#include "unitysdk/FD2DA8DD1813A2C6.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/A70F5E652D15B58E.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B2ADC5793F7F9D60;
class F2FBABFF9D0969F0;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing::NpcActionSpace { class NpcActionFootprintConfig; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define B398811A680C34AC_ACCC7106FB339317_OFFSET UNITYSDK_OFFSET(0xA0A1E50)
#define B398811A680C34AC_B69798F5AAE5345C_OFFSET UNITYSDK_OFFSET(0xA0A3600)
#define B398811A680C34AC_B6B66A79469A8CBB_OFFSET UNITYSDK_OFFSET(0xA0A3080)
#define B398811A680C34AC_BCCA836C916BFA06_OFFSET UNITYSDK_OFFSET(0xA0A2F30)
#define B398811A680C34AC_E1EEE1C23A9C5102_OFFSET UNITYSDK_OFFSET(0xA0A47E0)
#define B398811A680C34AC_E622FC96AC8BF754_OFFSET UNITYSDK_OFFSET(0xA0A2E70)
#define B398811A680C34AC_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xA0A3260)
#define B398811A680C34AC_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xA0A5170)
#define B398811A680C34AC_F58AC0CAF57E0723_OFFSET UNITYSDK_OFFSET(0xA0A37A0)
#define B398811A680C34AC_F7EFE184C3480A55_OFFSET UNITYSDK_OFFSET(0xA0A31B0)
#define B398811A680C34AC_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA0A1CB0)
#define B398811A680C34AC_FDD0C397823D7908_OFFSET UNITYSDK_OFFSET(0xA0A5150)
#define B398811A680C34AC__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A3300)

inline static constexpr unsigned int B398811A680C34AC_TypeDefinitionIndex = 2587;

class B398811A680C34AC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::E8438184F1FC35F9>* B66EF19418151B24; // 0x10
	::System::Collections::Generic::List_1<::FD2DA8DD1813A2C6>* AB6B18DE7A20F5F6; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt64>* F177B348608B59E9; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A530CEFDB6FB4109; // 0x28
	::F2FBABFF9D0969F0* EFAAA694236AD105; // 0x30
	::B2ADC5793F7F9D60* B2870A276230525E; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Bounds>* EF74F2AFE98D749F; // 0x40
	::System::Collections::Generic::HashSet_1<::System::UInt64>* EA513864ECBD058A; // 0x48
	::F6AEEE427F8FF9E4 B7C0232AC4961797; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B398811A680C34AC__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B398811A680C34AC_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean ACCC7106FB339317(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig* FB4CDA1520F3ECBF, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*, ::System::String*&))((::PBYTE)hIl2Cpp + B398811A680C34AC_ACCC7106FB339317_OFFSET))(this, B6760022F642D2F6, F9EF1CDB5AE4F0DF, FB4CDA1520F3ECBF, BF2D9C596B514F72);
	}

	::System::Void F7EFE184C3480A55()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B398811A680C34AC_F7EFE184C3480A55_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B398811A680C34AC_F1B304E66804104C_OFFSET))(this);
	}

	static ::System::Boolean B6B66A79469A8CBB(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + B398811A680C34AC_B6B66A79469A8CBB_OFFSET))(A8ED4D0DFAAA0FDA);
	}

	static ::System::Boolean BCCA836C916BFA06(::miHoYo::HYG::Entities::EntityManager* E2A7541B53137C75, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B398811A680C34AC_BCCA836C916BFA06_OFFSET))(E2A7541B53137C75, EE32B1CCBFAD5A5B);
	}

	static ::UnityEngine::Vector2 E622FC96AC8BF754(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B398811A680C34AC_E622FC96AC8BF754_OFFSET))(F9EF1CDB5AE4F0DF);
	}

	static ::System::Boolean B69798F5AAE5345C(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B398811A680C34AC_B69798F5AAE5345C_OFFSET))(A798D77589A1327C);
	}

	::System::Boolean F58AC0CAF57E0723(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig* FB4CDA1520F3ECBF, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*, ::System::String*&))((::PBYTE)hIl2Cpp + B398811A680C34AC_F58AC0CAF57E0723_OFFSET))(this, B6760022F642D2F6, F9EF1CDB5AE4F0DF, FB4CDA1520F3ECBF, BF2D9C596B514F72);
	}

	::A70F5E652D15B58E E1EEE1C23A9C5102(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig* FB4CDA1520F3ECBF)
	{
		return ((::A70F5E652D15B58E(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*))((::PBYTE)hIl2Cpp + B398811A680C34AC_E1EEE1C23A9C5102_OFFSET))(this, B6760022F642D2F6, F9EF1CDB5AE4F0DF, FB4CDA1520F3ECBF);
	}

	::F6AEEE427F8FF9E4 FDD0C397823D7908()
	{
		return ((::F6AEEE427F8FF9E4(*)(::PVOID))((::PBYTE)hIl2Cpp + B398811A680C34AC_FDD0C397823D7908_OFFSET))(this);
	}

	::A70F5E652D15B58E F4151546E71CE08E(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig* FB4CDA1520F3ECBF)
	{
		return ((::A70F5E652D15B58E(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionFootprintConfig*))((::PBYTE)hIl2Cpp + B398811A680C34AC_F4151546E71CE08E_OFFSET))(this, B6760022F642D2F6, F9EF1CDB5AE4F0DF, FB4CDA1520F3ECBF);
	}
};
