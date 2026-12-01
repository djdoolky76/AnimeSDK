#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ECEEEHIHDGM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_FGADGCMCFKM_OFFSET UNITYSDK_OFFSET(0x147BF120)
#define MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_GET_LIMITTHEME_OFFSET UNITYSDK_OFFSET(0x147BF050)
#define MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_NKGELMOKEJH_OFFSET UNITYSDK_OFFSET(0x147BF230)
#define MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_SET_LIMITTHEME_OFFSET UNITYSDK_OFFSET(0x147BF060)
#define MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x147BF070)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int LevelZeroMonsterRandomResultMap_TypeDefinitionIndex = 53345;

	class LevelZeroMonsterRandomResultMap : public ::System::Object
	{
	public:
		// static const ::System::Int32 CommonTheme = 0x0; // 0x0
		// static const ::System::String* LevelZeroMonsterRandomResultMapKey; // 0x0
		::System::Int32 _limitTheme_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::ECEEEHIHDGM*>* monsterRandomResults; // 0x18
		::System::Collections::Generic::HashSet_1<::System::Int32>* ExitedCamps; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_limitTheme()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_GET_LIMITTHEME_OFFSET))(this);
		}

		::System::Void set_limitTheme(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_SET_LIMITTHEME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean FGADGCMCFKM(::System::Int32 GDNBCIDDGGF, ::ECEEEHIHDGM*& FEJGHKDKIIL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECEEEHIHDGM*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_FGADGCMCFKM_OFFSET))(this, GDNBCIDDGGF, FEJGHKDKIIL);
		}

		::System::Void NKGELMOKEJH(::ECEEEHIHDGM* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::ECEEEHIHDGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_LEVELZEROMONSTERRANDOMRESULTMAP_NKGELMOKEJH_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
