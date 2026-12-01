#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBlurTextureImage.h"
#include "unitysdk/Sirenix/Serialization/SerializationData.h"

namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1CBF5DA0)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_BJIMBLPCIHJ_OFFSET UNITYSDK_OFFSET(0x1CBF61D0)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_GET_SERIALIZATIONDATA_OFFSET UNITYSDK_OFFSET(0x1CBF5D40)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_MDIJFKKJPGD_OFFSET UNITYSDK_OFFSET(0x1CBF60E0)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1CBF60D0)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1CBF5F80)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1CBF5F40)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE_SET_SERIALIZATIONDATA_OFFSET UNITYSDK_OFFSET(0x1CBF5D70)
#define MOLEMOLE_UIBLURBACKGROUNDIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBF5FC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBlurBackgroundImage_TypeDefinitionIndex = 93678;

	class UIBlurBackgroundImage : public ::MoleMole::UIBlurTextureImage
	{
	public:
		::UnityEngine::UI::Image* backgroundImage; // 0x170
		::Sirenix::Serialization::SerializationData serializationData; // 0x178

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE__CTOR_OFFSET))(this);
		}

		::Sirenix::Serialization::SerializationData get_SerializationData()
		{
			return ((::Sirenix::Serialization::SerializationData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_GET_SERIALIZATIONDATA_OFFSET))(this);
		}

		::System::Void set_SerializationData(::Sirenix::Serialization::SerializationData HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Sirenix::Serialization::SerializationData))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_SET_SERIALIZATIONDATA_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_AWAKE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Void MDIJFKKJPGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_MDIJFKKJPGD_OFFSET))(this);
		}

		::System::Void BJIMBLPCIHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBLURBACKGROUNDIMAGE_BJIMBLPCIHJ_OFFSET))(this);
		}
	};
}
