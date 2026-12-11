#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ImageCache; }
namespace System { class String; }

#define MIHOYO_SDK_IMAGECACHE___C__DISPLAYCLASS6_0__ASYNCDOWNLOADTEXTURE_B__1_OFFSET UNITYSDK_OFFSET(0x140E2870)
#define MIHOYO_SDK_IMAGECACHE___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x140E27B0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ImageCache___c__DisplayClass6_0_TypeDefinitionIndex = 45528;

	class ImageCache___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::String* url; // 0x10
		::MiHoYo::SDK::ImageCache* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_IMAGECACHE___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _AsyncDownloadTexture_b__1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BF2D9C596B514F72, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_IMAGECACHE___C__DISPLAYCLASS6_0__ASYNCDOWNLOADTEXTURE_B__1_OFFSET))(this, AB86B43DFE29D347, BF2D9C596B514F72, E4F2DCCA5EBA2BCF);
		}
	};
}
