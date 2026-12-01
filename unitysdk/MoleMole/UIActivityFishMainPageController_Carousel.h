#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_CAROUSELNEXT_OFFSET UNITYSDK_OFFSET(0x1C51FC00)
#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_GET__CAROUSELTIME_OFFSET UNITYSDK_OFFSET(0x1C51F600)
#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_GET__FIRSTCAROUSELTIME_OFFSET UNITYSDK_OFFSET(0x1C51F4F0)
#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_STARTCAROUSEL_OFFSET UNITYSDK_OFFSET(0x1C51F710)
#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_STOPCAROUSEL_OFFSET UNITYSDK_OFFSET(0x1C51F910)
#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL__CAROUSELNEXT_B__18_0_OFFSET UNITYSDK_OFFSET(0x1C51FD50)
#define MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C51FD40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityFishMainPageController_Carousel_TypeDefinitionIndex = 68808;

	class UIActivityFishMainPageController_Carousel : public ::System::Object
	{
	public:
		::System::String* _fadeInClip; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* _iconList; // 0x18
		::System::String* _fadeOutClip; // 0x20
		::FBHGBBPGIDE* _image1; // 0x28
		::JCDKDPFBJEG* _animation; // 0x30
		::System::Single _fadeOutClipLength; // 0x38
		::System::Boolean _isAvatar; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single _fadeInClipLength; // 0x40
		::Foundation::Coroutine::CoroutineHandle _waitFadeCarouselHandle; // 0x44
		::Foundation::Coroutine::CoroutineHandle _carouselHandle; // 0x48
		::System::Int32 _curNum; // 0x4C
		::System::Int32 _maxNum; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL__CTOR_OFFSET))(this);
		}

		::System::Single get__firstCarouselTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_GET__FIRSTCAROUSELTIME_OFFSET))(this);
		}

		::System::Single get__carouselTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_GET__CAROUSELTIME_OFFSET))(this);
		}

		::System::Void StartCarousel(::System::Collections::Generic::List_1<::System::String*>* iconList, ::FBHGBBPGIDE* image, ::JCDKDPFBJEG* animation, ::System::Boolean isAvatar)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::FBHGBBPGIDE*, ::JCDKDPFBJEG*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_STARTCAROUSEL_OFFSET))(this, iconList, image, animation, isAvatar);
		}

		::System::Void StopCarousel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_STOPCAROUSEL_OFFSET))(this);
		}

		::System::Void CarouselNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL_CAROUSELNEXT_OFFSET))(this);
		}

		::System::Void _CarouselNext_b__18_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFISHMAINPAGECONTROLLER_CAROUSEL__CAROUSELNEXT_B__18_0_OFFSET))(this);
		}
	};
}
