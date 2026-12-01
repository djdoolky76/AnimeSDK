#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/System/Nullable_1.h"

class HIEPOJCABAI;
namespace System { class Object; }
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_CURRENTSLIDINGPOINT_OFFSET UNITYSDK_OFFSET(0x13FC22D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x13FC21F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_ISINBATTLE_OFFSET UNITYSDK_OFFSET(0x13FC22F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_LASTVALIDSLIDINGPOINT_OFFSET UNITYSDK_OFFSET(0x13FC2310)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x13FC2330)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SETCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x13FC20D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SET_CURRENTSLIDINGPOINT_OFFSET UNITYSDK_OFFSET(0x13FC22E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SET_ISINBATTLE_OFFSET UNITYSDK_OFFSET(0x13FC2300)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SET_LASTVALIDSLIDINGPOINT_OFFSET UNITYSDK_OFFSET(0x13FC2320)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FC2400)

namespace MoleMole
{
	inline static constexpr unsigned int ZipLineSubSystem_MainState_TypeDefinitionIndex = 59026;

	class ZipLineSubSystem_MainState : public ::NDJMLGEEHAC
	{
	public:
		::HIEPOJCABAI* _CurrentSlidingPoint_k__BackingField; // 0x88
		::HIEPOJCABAI* _LastValidSlidingPoint_k__BackingField; // 0x90
		::OFFOKECEPFF_1<::System::Nullable_1<::System::Object*>>* _CurrentState; // 0x98
		::OFFOKECEPFF_1<::System::Boolean>* _IsInBattle_k__BackingField; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE__CTOR_OFFSET))(this);
		}

		::System::Void SetCurrentState(::System::Nullable_1<::System::Object*> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SETCURRENTSTATE_OFFSET))(this, value);
		}

		::System::Nullable_1<::System::Object*> get_CurrentState()
		{
			return ((::System::Nullable_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_CURRENTSTATE_OFFSET))(this);
		}

		::HIEPOJCABAI* get_CurrentSlidingPoint()
		{
			return ((::HIEPOJCABAI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_CURRENTSLIDINGPOINT_OFFSET))(this);
		}

		::System::Void set_CurrentSlidingPoint(::HIEPOJCABAI* value)
		{
			return ((::System::Void(*)(::PVOID, ::HIEPOJCABAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SET_CURRENTSLIDINGPOINT_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_IsInBattle()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_ISINBATTLE_OFFSET))(this);
		}

		::System::Void set_IsInBattle(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SET_ISINBATTLE_OFFSET))(this, value);
		}

		::HIEPOJCABAI* get_LastValidSlidingPoint()
		{
			return ((::HIEPOJCABAI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_GET_LASTVALIDSLIDINGPOINT_OFFSET))(this);
		}

		::System::Void set_LastValidSlidingPoint(::HIEPOJCABAI* value)
		{
			return ((::System::Void(*)(::PVOID, ::HIEPOJCABAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_SET_LASTVALIDSLIDINGPOINT_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MAINSTATE_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
