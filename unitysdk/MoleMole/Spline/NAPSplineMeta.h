#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyMetadataBase_Spline.h"

namespace MoleMole::DataStructures::Common { class Comment; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MonoBehaviour; }

#define MOLEMOLE_SPLINE_NAPSPLINEMETA_AWAKE_OFFSET UNITYSDK_OFFSET(0x118A4D60)
#define MOLEMOLE_SPLINE_NAPSPLINEMETA_BLHPCEEOPGH_OFFSET UNITYSDK_OFFSET(0x118A4E90)
#define MOLEMOLE_SPLINE_NAPSPLINEMETA_GET_TAG_OFFSET UNITYSDK_OFFSET(0x118A4D50)
#define MOLEMOLE_SPLINE_NAPSPLINEMETA_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x118A4FD0)
#define MOLEMOLE_SPLINE_NAPSPLINEMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x118A4DB0)

namespace MoleMole::Spline
{
	inline static constexpr unsigned int NAPSplineMeta_TypeDefinitionIndex = 78639;

	class NAPSplineMeta : public ::FluffyUnderware::Curvy::CurvyMetadataBase_Spline
	{
	public:
		::System::String* _tag; // 0x38
		::MoleMole::DataStructures::Common::Comment* Comment; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* LMFAHFBGKGN; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETA__CTOR_OFFSET))(this);
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETA_GET_TAG_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETA_AWAKE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* BLHPCEEOPGH()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETA_BLHPCEEOPGH_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPLINE_NAPSPLINEMETA_MJANMCIGDEN_OFFSET))(this);
		}
	};
}
