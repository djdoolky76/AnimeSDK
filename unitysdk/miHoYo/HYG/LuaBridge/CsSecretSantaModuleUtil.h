#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ESecretSantaGiftSlot.h"
#include "unitysdk/Proto/ESecretSantaPhase.h"
#include "unitysdk/Proto/ESecretSantaPlayerState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESecretSantaStarState.h"

namespace Proto { class SecretSantaGiftCard; }
namespace Proto { class SecretSantaPlayerInfo; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_CANSUBMITGIFT_OFFSET UNITYSDK_OFFSET(0xBD5BF60)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETACTIVITYID_OFFSET UNITYSDK_OFFSET(0xBD5C0C0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETGIFTCARD_OFFSET UNITYSDK_OFFSET(0xBD5B6E0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETGIFTFILTERSETS_OFFSET UNITYSDK_OFFSET(0xBD5C4E0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPHASEACTIVITYID_OFFSET UNITYSDK_OFFSET(0xBD5CC40)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPHASEENDTIME_OFFSET UNITYSDK_OFFSET(0xBD5C7D0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPHASE_OFFSET UNITYSDK_OFFSET(0xBD5C380)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xBD5B850)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPLAYERSTATE_OFFSET UNITYSDK_OFFSET(0xBD5D1D0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETSANTASTARSTATE_OFFSET UNITYSDK_OFFSET(0xBD5D070)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETSECRETSANTAID_OFFSET UNITYSDK_OFFSET(0xBD5C670)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_HASANYCLAIMABLEGIFT_OFFSET UNITYSDK_OFFSET(0xBD5B9B0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_HASPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xBD5BB10)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xBD5CAF0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_ISSUBMITPHASE_OFFSET UNITYSDK_OFFSET(0xBD5C220)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_OPENACTIVITYDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xBD5CDA0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTGETINFO_OFFSET UNITYSDK_OFFSET(0xBD5CF00)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTPLANETINTERACTED_OFFSET UNITYSDK_OFFSET(0xBD5D330)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTREPORT_OFFSET UNITYSDK_OFFSET(0xBD5BDE0)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTSUBMITGIFT_OFFSET UNITYSDK_OFFSET(0xBD5C930)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTTAKEGIFT_OFFSET UNITYSDK_OFFSET(0xBD5BC70)
#define MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBD5BF50)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsSecretSantaModuleUtil_TypeDefinitionIndex = 10633;

	class CsSecretSantaModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::Proto::SecretSantaGiftCard* GetGiftCard(::Proto::ESecretSantaGiftSlot BE9B87B2E67FD12B)
		{
			return ((::Proto::SecretSantaGiftCard*(*)(::Proto::ESecretSantaGiftSlot))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETGIFTCARD_OFFSET))(BE9B87B2E67FD12B);
		}

		static ::Proto::SecretSantaPlayerInfo* GetPlayerInfo()
		{
			return ((::Proto::SecretSantaPlayerInfo*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPLAYERINFO_OFFSET))();
		}

		static ::System::Boolean HasAnyClaimableGift()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_HASANYCLAIMABLEGIFT_OFFSET))();
		}

		static ::System::Boolean HasPlayerInfo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_HASPLAYERINFO_OFFSET))();
		}

		static ::System::Void RequestTakeGift(::Proto::ESecretSantaGiftSlot B21E2FD5853694ED, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::Proto::ESecretSantaGiftSlot, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTTAKEGIFT_OFFSET))(B21E2FD5853694ED, B3D271288425E9AB);
		}

		static ::System::Void RequestReport(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTREPORT_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Boolean CanSubmitGift()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_CANSUBMITGIFT_OFFSET))();
		}

		static ::System::UInt32 GetActivityId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETACTIVITYID_OFFSET))();
		}

		static ::System::Boolean IsSubmitPhase()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_ISSUBMITPHASE_OFFSET))();
		}

		static ::Proto::ESecretSantaPhase GetPhase()
		{
			return ((::Proto::ESecretSantaPhase(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPHASE_OFFSET))();
		}

		static ::System::Void GetGiftFilterSets(::System::Collections::Generic::HashSet_1<::System::UInt32>*& BDF08AD64F7FF92E, ::System::Collections::Generic::HashSet_1<::System::UInt32>*& A1A2BB3D4A43D675, ::System::Collections::Generic::HashSet_1<::System::String*>*& AEF0BC38484C1EB5)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt32>*&, ::System::Collections::Generic::HashSet_1<::System::UInt32>*&, ::System::Collections::Generic::HashSet_1<::System::String*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETGIFTFILTERSETS_OFFSET))(BDF08AD64F7FF92E, A1A2BB3D4A43D675, AEF0BC38484C1EB5);
		}

		static ::System::UInt32 GetSecretSantaId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETSECRETSANTAID_OFFSET))();
		}

		static ::System::Int64 GetPhaseEndTime()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPHASEENDTIME_OFFSET))();
		}

		static ::System::Void RequestSubmitGift(::System::UInt64 F22A32D352CEE68A, ::System::UInt32 B02D9A54DB0AAF1A, ::System::String* E4F2DCCA5EBA2BCF, ::System::Boolean FB5E64C48ACC54FE, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTSUBMITGIFT_OFFSET))(F22A32D352CEE68A, B02D9A54DB0AAF1A, E4F2DCCA5EBA2BCF, FB5E64C48ACC54FE, B3D271288425E9AB);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::UInt32 GetPhaseActivityId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPHASEACTIVITYID_OFFSET))();
		}

		static ::System::Void OpenActivityDescription()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_OPENACTIVITYDESCRIPTION_OFFSET))();
		}

		static ::System::Void RequestGetInfo(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTGETINFO_OFFSET))(B3D271288425E9AB);
		}

		static ::miHoYo::HYG::ESecretSantaStarState GetSantaStarState()
		{
			return ((::miHoYo::HYG::ESecretSantaStarState(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETSANTASTARSTATE_OFFSET))();
		}

		static ::Proto::ESecretSantaPlayerState GetPlayerState()
		{
			return ((::Proto::ESecretSantaPlayerState(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_GETPLAYERSTATE_OFFSET))();
		}

		static ::System::Void RequestPlanetInteracted()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSECRETSANTAMODULEUTIL_REQUESTPLANETINTERACTED_OFFSET))();
		}
	};
}
