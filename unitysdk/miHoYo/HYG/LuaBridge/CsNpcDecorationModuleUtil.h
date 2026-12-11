#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Proto { class NpcDecorateIndoorOperation; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_ABORT_OFFSET UNITYSDK_OFFSET(0xA9B7250)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_EXECUTEINDOOR_OFFSET UNITYSDK_OFFSET(0xA9B7540)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_GETOUTDOORITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xA9B6D70)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_GET_ISEXECUTING_OFFSET UNITYSDK_OFFSET(0xA9B7050)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_ISINDOORDECORTRIGGERENABLED_OFFSET UNITYSDK_OFFSET(0xA9B6EE0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xA9B7100)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_SETINDOORDECORTRIGGERENABLED_OFFSET UNITYSDK_OFFSET(0xA9B68E0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_SUBMITOPERATION_OFFSET UNITYSDK_OFFSET(0xA9B6BF0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_TRYGETITEMCOMMONBINDINGPOINTTAG_OFFSET UNITYSDK_OFFSET(0xA9B73B0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_TRYGETOUTDOORITEMPOINTMAP_OFFSET UNITYSDK_OFFSET(0xA9B6A70)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA9B6BE0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNpcDecorationModuleUtil_TypeDefinitionIndex = 428;

	class CsNpcDecorationModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean SetIndoorDecorTriggerEnabled(::System::UInt32 F342E1E0860FA90A, ::System::Boolean B2496B24590517C5, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_SETINDOORDECORTRIGGERENABLED_OFFSET))(F342E1E0860FA90A, B2496B24590517C5, B3D271288425E9AB);
		}

		static ::System::Boolean TryGetOutdoorItemPointMap(::System::UInt32 B5E838D11F7E6DA5, ::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*& B7E5865E549F11E6)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_TRYGETOUTDOORITEMPOINTMAP_OFFSET))(B5E838D11F7E6DA5, B7E5865E549F11E6);
		}

		static ::System::Boolean SubmitOperation(::Proto::NpcDecorateIndoorOperation* AB15D141AA907F63, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::Proto::NpcDecorateIndoorOperation*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_SUBMITOPERATION_OFFSET))(AB15D141AA907F63, B3D271288425E9AB);
		}

		static ::System::Boolean GetOutdoorItemGuids(::System::UInt32 B5E838D11F7E6DA5, ::System::Collections::Generic::IList_1<::System::UInt64>* F4EFE802384FCA8A)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_GETOUTDOORITEMGUIDS_OFFSET))(B5E838D11F7E6DA5, F4EFE802384FCA8A);
		}

		static ::System::Boolean IsIndoorDecorTriggerEnabled(::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_ISINDOORDECORTRIGGERENABLED_OFFSET))(F342E1E0860FA90A);
		}

		static ::System::Boolean get_IsExecuting()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_GET_ISEXECUTING_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void Abort()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_ABORT_OFFSET))();
		}

		static ::System::Boolean TryGetItemCommonBindingPointTag(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 F22A32D352CEE68A, ::System::UInt32& AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt64, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_TRYGETITEMCOMMONBINDINGPOINTTAG_OFFSET))(B5E838D11F7E6DA5, F22A32D352CEE68A, AF861BD530DB4C30);
		}

		static ::System::Void ExecuteInDoor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDECORATIONMODULEUTIL_EXECUTEINDOOR_OFFSET))();
		}
	};
}
