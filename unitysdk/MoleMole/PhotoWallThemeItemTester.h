#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class ADPILGMKADE;
class GCINAABONGE;
class HJOIIFFANLJ;
class KGGMHEAKABP;
class KLLHBJFPKFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_ECJINKACGEB_OFFSET UNITYSDK_OFFSET(0x17273150)
#define MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_GMDLMABAKHF_OFFSET UNITYSDK_OFFSET(0x17273080)
#define MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_IAJBNPEJHME_OFFSET UNITYSDK_OFFSET(0x172730D0)
#define MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_MLPJMJDIOBL_OFFSET UNITYSDK_OFFSET(0x17273020)
#define MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_RENDERDATA_OFFSET UNITYSDK_OFFSET(0x17272F90)
#define MOLEMOLE_PHOTOWALLTHEMEITEMTESTER__CTOR_OFFSET UNITYSDK_OFFSET(0x17272FD0)

namespace MoleMole
{
	inline static constexpr unsigned int PhotoWallThemeItemTester_TypeDefinitionIndex = 46801;

	class PhotoWallThemeItemTester : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* Json; // 0x18
		::UnityEngine::RectTransform* ImageRateCompare; // 0x20
		::UnityEngine::UI::Image* WallImage; // 0x28
		::KGGMHEAKABP* BMGHOAPOMMH; // 0x30
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Collections::Generic::List_1<::GCINAABONGE*>*>* BBIJICCGDGB; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOWALLTHEMEITEMTESTER__CTOR_OFFSET))(this);
		}

		::System::Void RenderData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_RENDERDATA_OFFSET))(this);
		}

		::System::Void MLPJMJDIOBL(::KGGMHEAKABP* EPJEEFBPBCJ, ::KLLHBJFPKFF* JOJIIHHOLOM, ::ADPILGMKADE* FAMNFLPMNDG)
		{
			return ((::System::Void(*)(::PVOID, ::KGGMHEAKABP*, ::KLLHBJFPKFF*, ::ADPILGMKADE*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_MLPJMJDIOBL_OFFSET))(this, EPJEEFBPBCJ, JOJIIHHOLOM, FAMNFLPMNDG);
		}

		::System::Void GMDLMABAKHF(::KLLHBJFPKFF* LCMPDOGNKNL, ::ADPILGMKADE* FAMNFLPMNDG)
		{
			return ((::System::Void(*)(::PVOID, ::KLLHBJFPKFF*, ::ADPILGMKADE*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_GMDLMABAKHF_OFFSET))(this, LCMPDOGNKNL, FAMNFLPMNDG);
		}

		::System::Int32 IAJBNPEJHME(::HJOIIFFANLJ* CLNKAKKJGIA, ::HJOIIFFANLJ* NOIBMFMJHLC)
		{
			return ((::System::Int32(*)(::PVOID, ::HJOIIFFANLJ*, ::HJOIIFFANLJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_IAJBNPEJHME_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
		}

		::GCINAABONGE* ECJINKACGEB(::Foundation::AssetPath PNMFOKAHPHG, ::System::Int32 JBMFFOGFGGA, ::KLLHBJFPKFF* JOJIIHHOLOM, ::ADPILGMKADE* FAMNFLPMNDG)
		{
			return ((::GCINAABONGE*(*)(::PVOID, ::Foundation::AssetPath, ::System::Int32, ::KLLHBJFPKFF*, ::ADPILGMKADE*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOWALLTHEMEITEMTESTER_ECJINKACGEB_OFFSET))(this, PNMFOKAHPHG, JBMFFOGFGGA, JOJIIHHOLOM, FAMNFLPMNDG);
		}
	};
}
