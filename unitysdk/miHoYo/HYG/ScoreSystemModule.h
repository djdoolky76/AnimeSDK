#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/RoomScoreType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RoomScoreHintInfo; }
namespace miHoYo::HYG { class ScoreData; }
namespace miHoYo::HYG { class SystemScoreData; }

#define MIHOYO_HYG_SCORESYSTEMMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x8A500E0)
#define MIHOYO_HYG_SCORESYSTEMMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0x8A4F190)
#define MIHOYO_HYG_SCORESYSTEMMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x8A4F370)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETAUTHEDLEVELS_OFFSET UNITYSDK_OFFSET(0x8A4F7F0)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETAUTHINGLEVELS_OFFSET UNITYSDK_OFFSET(0x8A50C80)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETAUTHTIME_OFFSET UNITYSDK_OFFSET(0x8A50640)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETCANAUTHSCORELST_OFFSET UNITYSDK_OFFSET(0x8A50300)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETCURSCORE_OFFSET UNITYSDK_OFFSET(0x8A50870)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETMAXLEVEL_OFFSET UNITYSDK_OFFSET(0x8A50930)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETMAXSCORE_OFFSET UNITYSDK_OFFSET(0x8A50BB0)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETNEEDHINTROOMSCOREINFOLST_OFFSET UNITYSDK_OFFSET(0x8A4F560)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETROOMSCOREHINTINFO_OFFSET UNITYSDK_OFFSET(0x8A50180)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETSCOREDATABYLEVEL_OFFSET UNITYSDK_OFFSET(0x8A4FE00)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETSCORELSTBYFILTER_OFFSET UNITYSDK_OFFSET(0x8A4F980)
#define MIHOYO_HYG_SCORESYSTEMMODULE_GETSYSTEMSCOREDATA_OFFSET UNITYSDK_OFFSET(0x8A4FF80)
#define MIHOYO_HYG_SCORESYSTEMMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x8A4F2D0)
#define MIHOYO_HYG_SCORESYSTEMMODULE_SENDGETSCORELEVELREWARDREQ_OFFSET UNITYSDK_OFFSET(0x8A507C0)
#define MIHOYO_HYG_SCORESYSTEMMODULE_SENDMARKROOMSCOREHINT_OFFSET UNITYSDK_OFFSET(0x8A50470)
#define MIHOYO_HYG_SCORESYSTEMMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x8A4F4B0)
#define MIHOYO_HYG_SCORESYSTEMMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A4FCC0)
#define MIHOYO_HYG_SCORESYSTEMMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0x8A4F550)
#define MIHOYO_HYG_SCORESYSTEMMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0x8A50C70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ScoreSystemModule_TypeDefinitionIndex = 20262;

	class ScoreSystemModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		// static const ::System::UInt32 RoomScoreType = 0x1; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::RoomScoreHintInfo*>* _roomScoreHintInfoLst; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::SystemScoreData*>* _systemScoreDataLst; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_CREATE_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::RoomScoreHintInfo*>* GetNeedHintRoomScoreInfoLst()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::RoomScoreHintInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETNEEDHINTROOMSCOREINFOLST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>* GetAuthedLevels(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETAUTHEDLEVELS_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::miHoYo::HYG::ScoreData* GetScoreDataByLevel(::System::UInt32 A2D060C0CDA8C15D, ::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ScoreData*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETSCOREDATABYLEVEL_OFFSET))(this, A2D060C0CDA8C15D, B87F71C1D8C0A03E);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>* GetScoreLstByFilter(::System::UInt32 A2D060C0CDA8C15D, ::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>* FD22A4D3F4C26C0E)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>*(*)(::PVOID, ::System::UInt32, ::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETSCORELSTBYFILTER_OFFSET))(this, A2D060C0CDA8C15D, FD22A4D3F4C26C0E);
		}

		::miHoYo::HYG::RoomScoreHintInfo* GetRoomScoreHintInfo(::Proto::RoomScoreType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::RoomScoreHintInfo*(*)(::PVOID, ::Proto::RoomScoreType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETROOMSCOREHINTINFO_OFFSET))(this, F001312809ED3B48);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>* GetCanAuthScoreLst(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETCANAUTHSCORELST_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::System::Void SendMarkRoomScoreHint(::System::UInt32 B7D4A981CAAC6526)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_SENDMARKROOMSCOREHINT_OFFSET))(this, B7D4A981CAAC6526);
		}

		::System::UInt64 GetAuthTime(::System::UInt32 A2D060C0CDA8C15D, ::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETAUTHTIME_OFFSET))(this, A2D060C0CDA8C15D, B87F71C1D8C0A03E);
		}

		::System::Void SendGetScoreLevelRewardReq(::System::UInt32 A2D060C0CDA8C15D, ::System::UInt32 E71E1FE67119DFE2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_SENDGETSCORELEVELREWARDREQ_OFFSET))(this, A2D060C0CDA8C15D, E71E1FE67119DFE2);
		}

		::System::UInt32 GetCurScore(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETCURSCORE_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::System::Int32 GetMaxLevel(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETMAXLEVEL_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::miHoYo::HYG::SystemScoreData* GetSystemScoreData(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::miHoYo::HYG::SystemScoreData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETSYSTEMSCOREDATA_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::System::UInt32 GetMaxScore(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETMAXSCORE_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>* GetAuthingLevels(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_GETAUTHINGLEVELS_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}
	};
}
