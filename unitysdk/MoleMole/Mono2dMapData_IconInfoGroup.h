#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMAAANKHHHI.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_DFHDAJFKKNB_OFFSET UNITYSDK_OFFSET(0x15135AD0)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_GBHNPOKNIGF_OFFSET UNITYSDK_OFFSET(0x15136040)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_GOPCELFBJLH_OFFSET UNITYSDK_OFFSET(0x15136C80)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_LHLNBEOILMB_OFFSET UNITYSDK_OFFSET(0x15136D00)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_PKJKJCLKGKA_OFFSET UNITYSDK_OFFSET(0x15134E90)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x15134E00)

namespace MoleMole
{
	inline static constexpr unsigned int Mono2dMapData_IconInfoGroup_TypeDefinitionIndex = 91502;

	class Mono2dMapData_IconInfoGroup : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* ContentRoot; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* IconInfos; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _iconRects; // 0x20
		::KMAAANKHHHI IconType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP__CTOR_OFFSET))(this);
		}

		::System::Void PKJKJCLKGKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_PKJKJCLKGKA_OFFSET))(this);
		}

		::System::Void DFHDAJFKKNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_DFHDAJFKKNB_OFFSET))(this);
		}

		::System::Void GBHNPOKNIGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_GBHNPOKNIGF_OFFSET))(this);
		}

		::System::Void GOPCELFBJLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_GOPCELFBJLH_OFFSET))(this);
		}

		::System::Void LHLNBEOILMB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_LHLNBEOILMB_OFFSET))(this);
		}
	};
}
