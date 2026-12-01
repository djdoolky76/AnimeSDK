#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Spline/NAPPointMetaPluginBase.h"

class NJGGLHGOIOM;
namespace System { class String; }

#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1476DE60)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1476DEA0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x1476E030)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1476DEE0)
#define MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x1476DFD0)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NapPointMetaPlugin_TimeLine_TypeDefinitionIndex = 83331;

	class NapPointMetaPlugin_TimeLine : public ::MoleMole::Spline::NAPPointMetaPluginBase
	{
	public:
		// static const ::System::String* IANLPPGNAHL; // 0x0
		// static const ::System::String* DIOJODLHGPH; // 0x0
		::System::String* Key; // 0x58
		::System::String* CustomTag; // 0x60
		::System::Boolean MuteInLevelInput; // 0x68
		::System::Boolean HideInLevelUIAndMuteInput; // 0x69
		::System::Boolean IsTimelineSyncLoad; // 0x6A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE__CTOR_OFFSET))(this);
		}

		static ::System::String* get_NAME()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_GET_NAME_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_GET_NAME_OFFSET))(this);
		}

		::System::Void LNNGJAIFIPB(::NJGGLHGOIOM* FBGPAJMPGOK)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_LNNGJAIFIPB_OFFSET))(this, FBGPAJMPGOK);
		}

		::System::Void JMCBDJCNIEN(::NJGGLHGOIOM* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::NJGGLHGOIOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPPOINTMETAPLUGIN_TIMELINE_JMCBDJCNIEN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
