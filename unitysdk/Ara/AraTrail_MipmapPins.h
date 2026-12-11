#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Texture2D; }

#define ARA_ARATRAIL_MIPMAPPINS_PIN_OFFSET UNITYSDK_OFFSET(0x82F1FE0)
#define ARA_ARATRAIL_MIPMAPPINS_UNPIN_OFFSET UNITYSDK_OFFSET(0x82F0360)
#define ARA_ARATRAIL_MIPMAPPINS__CCTOR_OFFSET UNITYSDK_OFFSET(0x82F2560)

namespace Ara
{
	inline static constexpr unsigned int AraTrail_MipmapPins_TypeDefinitionIndex = 45623;

	class AraTrail_MipmapPins : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Texture2D*, ::System::Int32>** StaticGet_requests()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Texture2D*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AraTrail_MipmapPins_TypeDefinitionIndex)->GetStaticField(0x4458, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ARA_ARATRAIL_MIPMAPPINS__CCTOR_OFFSET))();
		}

		static ::System::Void Pin(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_MIPMAPPINS_PIN_OFFSET))(B8D498C47B287F78);
		}

		static ::System::Void Unpin(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_MIPMAPPINS_UNPIN_OFFSET))(B8D498C47B287F78);
		}
	};
}
