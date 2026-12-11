#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NativeGallery_ImageOrientation.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NATIVEGALLERY_EAE7B3FF2CCA5283__CTOR_OFFSET UNITYSDK_OFFSET(0x143DAD80)

inline static constexpr unsigned int NativeGallery_EAE7B3FF2CCA5283_TypeDefinitionIndex = 61460;

struct alignas(8) NativeGallery_EAE7B3FF2CCA5283
{
	::System::Int32 A3E33A54D93E6797; // 0x10
	::System::Int32 FD358CE667466C93; // 0x14
	::System::String* EF6DB1F91A83EFA7; // 0x18
	::NativeGallery_ImageOrientation F9F302CC8D487C44; // 0x20

	::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::String* EF6DB1F91A83EFA7, ::NativeGallery_ImageOrientation F9F302CC8D487C44)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::NativeGallery_ImageOrientation))((::PBYTE)hIl2Cpp + NATIVEGALLERY_EAE7B3FF2CCA5283__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, EF6DB1F91A83EFA7, F9F302CC8D487C44);
	}
};
