#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StackType.h"
#include "unitysdk/miHoYo/HYG/VirtualStackBase.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_VIRTUALSTACKMULTIPLE_CONTAINSGUID_OFFSET UNITYSDK_OFFSET(0xCABD930)
#define MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GETITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xCABDA30)
#define MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GET_FIRSTGUID_OFFSET UNITYSDK_OFFSET(0xCABDAD0)
#define MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GET_LASTGUID_OFFSET UNITYSDK_OFFSET(0xCABDA10)
#define MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GET_STACKTYPE_OFFSET UNITYSDK_OFFSET(0xCABDCA0)
#define MIHOYO_HYG_VIRTUALSTACKMULTIPLE_REMOVE_OFFSET UNITYSDK_OFFSET(0xCABDAF0)
#define MIHOYO_HYG_VIRTUALSTACKMULTIPLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCABDC00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VirtualStackMultiple_TypeDefinitionIndex = 1647;

	class VirtualStackMultiple : public ::miHoYo::HYG::VirtualStackBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* SourceGuids; // 0x38
		::System::UInt32 StackKey; // 0x40

		::System::Void _ctor(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKMULTIPLE__CTOR_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Boolean ContainsGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKMULTIPLE_CONTAINSGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::UInt64 get_LastGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GET_LASTGUID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetItemGuids()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GETITEMGUIDS_OFFSET))(this);
		}

		::System::UInt64 get_FirstGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GET_FIRSTGUID_OFFSET))(this);
		}

		::System::Boolean Remove(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKMULTIPLE_REMOVE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::miHoYo::HYG::StackType get_StackType()
		{
			return ((::miHoYo::HYG::StackType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKMULTIPLE_GET_STACKTYPE_OFFSET))(this);
		}
	};
}
