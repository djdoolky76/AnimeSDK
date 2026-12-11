#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BubbleModule_CustomBubbleOptions; }

#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_GETKNOCKBUBBLEOWNERS_OFFSET UNITYSDK_OFFSET(0x8950480)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_GETSMALLTHEATERBUBBLEOWNERS_OFFSET UNITYSDK_OFFSET(0x8950B30)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_GMSHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0x8950720)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x8950A00)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCONFIGBUBBLEBYGUID_OFFSET UNITYSDK_OFFSET(0x8950890)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCONFIGBUBBLE_OFFSET UNITYSDK_OFFSET(0x89510C0)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLEBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x89505B0)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLEBYGUID_OFFSET UNITYSDK_OFFSET(0x8950F40)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLELISTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x8950DD0)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLELISTBYGUID_OFFSET UNITYSDK_OFFSET(0x8950C60)
#define MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x89510B0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsBubbleModuleUtil_TypeDefinitionIndex = 19857;

	class CsBubbleModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* GetKnockBubbleOwners()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_GETKNOCKBUBBLEOWNERS_OFFSET))();
		}

		static ::System::Boolean ShowCustomBubbleByConfigId(::System::UInt32 A798D77589A1327C, ::System::String* EE7BAD7D08F5004D, ::System::Single AFD5C6E23FE127FA, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::Single, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLEBYCONFIGID_OFFSET))(A798D77589A1327C, EE7BAD7D08F5004D, AFD5C6E23FE127FA, ACC27FDF5E202582);
		}

		static ::System::Void GMShowBubble(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_GMSHOWBUBBLE_OFFSET))(B5E838D11F7E6DA5, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50);
		}

		static ::System::Boolean ShowConfigBubbleByGuid(::System::UInt64 FACD45542242DFC4, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCONFIGBUBBLEBYGUID_OFFSET))(FACD45542242DFC4, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* GetSmallTheaterBubbleOwners()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_GETSMALLTHEATERBUBBLEOWNERS_OFFSET))();
		}

		static ::System::Boolean ShowCustomBubbleListByGuid(::System::UInt64 FACD45542242DFC4, ::System::Collections::Generic::List_1<::System::String*>* ED79198FD2CF3F94, ::System::Single FBD9BBC39C4DA90A, ::System::Collections::Generic::List_1<::System::Single>* AB373A5FE109E2E5)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLELISTBYGUID_OFFSET))(FACD45542242DFC4, ED79198FD2CF3F94, FBD9BBC39C4DA90A, AB373A5FE109E2E5);
		}

		static ::System::Boolean ShowCustomBubbleListByConfigId(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::System::String*>* ED79198FD2CF3F94, ::System::Single FBD9BBC39C4DA90A, ::System::Collections::Generic::List_1<::System::Single>* AB373A5FE109E2E5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLELISTBYCONFIGID_OFFSET))(A798D77589A1327C, ED79198FD2CF3F94, FBD9BBC39C4DA90A, AB373A5FE109E2E5);
		}

		static ::System::Boolean ShowCustomBubbleByGuid(::System::UInt64 FACD45542242DFC4, ::System::String* EE7BAD7D08F5004D, ::System::Single AFD5C6E23FE127FA, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::String*, ::System::Single, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCUSTOMBUBBLEBYGUID_OFFSET))(FACD45542242DFC4, EE7BAD7D08F5004D, AFD5C6E23FE127FA, ACC27FDF5E202582);
		}

		static ::System::Boolean ShowConfigBubble(::System::UInt32 A798D77589A1327C, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBUBBLEMODULEUTIL_SHOWCONFIGBUBBLE_OFFSET))(A798D77589A1327C, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50);
		}
	};
}
