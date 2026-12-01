#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class LNFFGGBFFKF;
namespace MoleMole { class ClothToRenderersDataDic; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MdbComponent; }

#define MOLEMOLE_MDBCLOTHTORENDERERSMAPPING_CACHEVISIBILITYCHANGEANDCALCULATE_OFFSET UNITYSDK_OFFSET(0x12AA3320)
#define MOLEMOLE_MDBCLOTHTORENDERERSMAPPING_CACHE_OFFSET UNITYSDK_OFFSET(0x12AA28F0)
#define MOLEMOLE_MDBCLOTHTORENDERERSMAPPING_GET_MDBCOMPONENT_OFFSET UNITYSDK_OFFSET(0x12AA2730)
#define MOLEMOLE_MDBCLOTHTORENDERERSMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x12AA3830)

namespace MoleMole
{
	inline static constexpr unsigned int MDBClothToRenderersMapping_TypeDefinitionIndex = 70700;

	class MDBClothToRenderersMapping : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::MdbComponent* FNFPEDNCAEJ; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::LNFFGGBFFKF*>* MdbClothIndexToRenderersState; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* RendererNameToClothIndices; // 0x28
		::MoleMole::ClothToRenderersDataDic* Data; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MDBCLOTHTORENDERERSMAPPING__CTOR_OFFSET))(this);
		}

		::UnityEngine::MdbComponent* get_MdbComponent()
		{
			return ((::UnityEngine::MdbComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MDBCLOTHTORENDERERSMAPPING_GET_MDBCOMPONENT_OFFSET))(this);
		}

		::System::Void Cache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MDBCLOTHTORENDERERSMAPPING_CACHE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* CacheVisibilityChangeAndCalculate(::System::String* EMPELKPONID, ::System::Boolean PLNCEOANOJJ, ::System::Boolean KIMGDABADNB)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MDBCLOTHTORENDERERSMAPPING_CACHEVISIBILITYCHANGEANDCALCULATE_OFFSET))(this, EMPELKPONID, PLNCEOANOJJ, KIMGDABADNB);
		}
	};
}
