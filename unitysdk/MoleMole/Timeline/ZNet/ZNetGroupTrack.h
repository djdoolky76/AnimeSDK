#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLNIDGCACKM.h"
#include "unitysdk/UnityEngine/Timeline/GroupTrack.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_BKAKGNDMAMP_OFFSET UNITYSDK_OFFSET(0x1B5BD690)
#define MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_GETCUSTOMCOLOR_OFFSET UNITYSDK_OFFSET(0x1B5BD300)
#define MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_HASCUSTOMCOLOR_OFFSET UNITYSDK_OFFSET(0x1B5BD2C0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_KNGALFOFEIM_OFFSET UNITYSDK_OFFSET(0x1B5BD680)
#define MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5BD4E0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5BD480)

namespace MoleMole::Timeline::ZNet
{
	inline static constexpr unsigned int ZNetGroupTrack_TypeDefinitionIndex = 72839;

	class ZNetGroupTrack : public ::UnityEngine::Timeline::GroupTrack
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::OLNIDGCACKM, ::UnityEngine::Color>** StaticGet_s_GroupTypeToTrackColor()
		{
			return (::System::Collections::Generic::Dictionary_2<::OLNIDGCACKM, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(ZNetGroupTrack_TypeDefinitionIndex)->GetStaticField(0x4F8F0);
		}
		static ::UnityEngine::Color* StaticGet_s_DefaultColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(ZNetGroupTrack_TypeDefinitionIndex)->GetStaticField(0x13660);
		}
		static ::UnityEngine::Color* StaticGet_s_DynamicAttachColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(ZNetGroupTrack_TypeDefinitionIndex)->GetStaticField(0x13670);
		}
		::OLNIDGCACKM groupTrackType; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK__CCTOR_OFFSET))();
		}

		::System::Boolean HasCustomColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_HASCUSTOMCOLOR_OFFSET))(this);
		}

		::UnityEngine::Color GetCustomColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_GETCUSTOMCOLOR_OFFSET))(this);
		}

		::System::Boolean KNGALFOFEIM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_KNGALFOFEIM_OFFSET))(this);
		}

		::UnityEngine::Color BKAKGNDMAMP()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETGROUPTRACK_BKAKGNDMAMP_OFFSET))(this);
		}
	};
}
