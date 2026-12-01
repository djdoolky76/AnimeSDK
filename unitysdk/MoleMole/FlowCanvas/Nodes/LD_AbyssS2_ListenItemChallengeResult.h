#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/ONHADKOONMF.h"

class IIOIJBCOHKI;
class LLCDNGJDBDO;
namespace FlowCanvas { class FlowOutput; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT_ONGRAPHSTARTED_OFFSET UNITYSDK_OFFSET(0x172509D0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x17250A20)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x17250490)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x17250B50)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x17250B10)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__LISTENONITEMCHALLENGERESULT_OFFSET UNITYSDK_OFFSET(0x17250740)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__ONITEMDESTROY_OFFSET UNITYSDK_OFFSET(0x17250830)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT___BASE_ONGRAPHSTARTED_OFFSET UNITYSDK_OFFSET(0x17250B60)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT___BASE_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x17250B70)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_AbyssS2_ListenItemChallengeResult_TypeDefinitionIndex = 73022;

	class LD_AbyssS2_ListenItemChallengeResult : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		static ::IIOIJBCOHKI** StaticGet_s_data()
		{
			return (::IIOIJBCOHKI**)Il2CppClass::FromTypeDefinitionIndex(LD_AbyssS2_ListenItemChallengeResult_TypeDefinitionIndex)->GetStaticField(0x448A0);
		}
		static ::ONHADKOONMF* StaticGet__lastReason()
		{
			return (::ONHADKOONMF*)Il2CppClass::FromTypeDefinitionIndex(LD_AbyssS2_ListenItemChallengeResult_TypeDefinitionIndex)->GetStaticField(0x108C0);
		}
		::FlowCanvas::FlowOutput* _OnEvent; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__CCTOR_OFFSET))();
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void _ListenOnItemChallengeResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__LISTENONITEMCHALLENGERESULT_OFFSET))(this);
		}

		::System::Void _OnItemDestroy(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* itemList, ::ONHADKOONMF reason)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::ONHADKOONMF))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT__ONITEMDESTROY_OFFSET))(this, itemList, reason);
		}

		::System::Void OnGraphStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT_ONGRAPHSTARTED_OFFSET))(this);
		}

		::System::Void OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT_ONGRAPHSTOPED_OFFSET))(this);
		}

		::System::Void __base_OnGraphStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT___BASE_ONGRAPHSTARTED_OFFSET))(this);
		}

		::System::Void __base_OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_LISTENITEMCHALLENGERESULT___BASE_ONGRAPHSTOPED_OFFSET))(this);
		}
	};
}
