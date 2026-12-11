#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ScoreData; }

#define MIHOYO_HYG_SYSTEMSCOREDATA_ADDSCOREDATA_OFFSET UNITYSDK_OFFSET(0xA9841C0)
#define MIHOYO_HYG_SYSTEMSCOREDATA_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xA9841A0)
#define MIHOYO_HYG_SYSTEMSCOREDATA_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xA984680)
#define MIHOYO_HYG_SYSTEMSCOREDATA_GET_SCOREDATALST_OFFSET UNITYSDK_OFFSET(0xA9845C0)
#define MIHOYO_HYG_SYSTEMSCOREDATA_GET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0xA9845E0)
#define MIHOYO_HYG_SYSTEMSCOREDATA_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xA9845B0)
#define MIHOYO_HYG_SYSTEMSCOREDATA_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xA984690)
#define MIHOYO_HYG_SYSTEMSCOREDATA_SET_SCOREDATALST_OFFSET UNITYSDK_OFFSET(0xA9845D0)
#define MIHOYO_HYG_SYSTEMSCOREDATA_SET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0xA9841B0)
#define MIHOYO_HYG_SYSTEMSCOREDATA_SORTLST_OFFSET UNITYSDK_OFFSET(0xA984380)
#define MIHOYO_HYG_SYSTEMSCOREDATA_UPDATESCORE_OFFSET UNITYSDK_OFFSET(0xA9846A0)
#define MIHOYO_HYG_SYSTEMSCOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA9845F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SystemScoreData_TypeDefinitionIndex = 3720;

	class SystemScoreData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>* _ScoreDataLst_k__BackingField; // 0x10
		::System::UInt32 _CurScore_k__BackingField; // 0x18
		::System::UInt32 _ScoreType_k__BackingField; // 0x1C
		::System::UInt32 _MaxScore_k__BackingField; // 0x20

		::System::Void _ctor(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA__CTOR_OFFSET))(this, A2D060C0CDA8C15D);
		}

		::System::UInt32 get_CurScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_GET_CURSCORE_OFFSET))(this);
		}

		::System::Void set_ScoreType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_SET_SCORETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddScoreData(::miHoYo::HYG::ScoreData* AF8968CC7ECAAA06)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ScoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_ADDSCOREDATA_OFFSET))(this, AF8968CC7ECAAA06);
		}

		::System::Void set_CurScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_SET_CURSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>* get_ScoreDataLst()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_GET_SCOREDATALST_OFFSET))(this);
		}

		::System::Void set_ScoreDataLst(::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::ScoreData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_SET_SCOREDATALST_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ScoreType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_GET_SCORETYPE_OFFSET))(this);
		}

		::System::UInt32 get_MaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_GET_MAXSCORE_OFFSET))(this);
		}

		::System::Void set_MaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_SET_MAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateScore(::System::UInt32 E692491AE9C5D117, ::System::UInt32 F62AFB7318C05D06)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_UPDATESCORE_OFFSET))(this, E692491AE9C5D117, F62AFB7318C05D06);
		}

		::System::Void SortLst()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA_SORTLST_OFFSET))(this);
		}
	};
}
