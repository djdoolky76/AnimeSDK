#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NativeGallery_MediaType.h"
#include "unitysdk/NativeGallery_Permission.h"
#include "unitysdk/System/Object.h"

class NativeGallery_FD075717F2526D41;
namespace System { class String; }

#define NATIVEGALLERY_B82AB13E8F9AD490_A9E179EF41E74576_OFFSET UNITYSDK_OFFSET(0x143DBBE0)
#define NATIVEGALLERY_B82AB13E8F9AD490__CTOR_OFFSET UNITYSDK_OFFSET(0x143DA910)

inline static constexpr unsigned int NativeGallery_B82AB13E8F9AD490_TypeDefinitionIndex = 61472;

class NativeGallery_B82AB13E8F9AD490 : public ::System::Object
{
public:
	::NativeGallery_FD075717F2526D41* B3D271288425E9AB; // 0x10
	::System::String* E4C94691F5DEF2FB; // 0x18
	::System::String* B9DBD3B5A53275BB; // 0x20
	::System::String* F767F113020AEC43; // 0x28
	::NativeGallery_MediaType B15A7E4167EA14CD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NATIVEGALLERY_B82AB13E8F9AD490__CTOR_OFFSET))(this);
	}

	::System::Void A9E179EF41E74576(::NativeGallery_Permission B77EF9728476584B)
	{
		return ((::System::Void(*)(::PVOID, ::NativeGallery_Permission))((::PBYTE)hIl2Cpp + NATIVEGALLERY_B82AB13E8F9AD490_A9E179EF41E74576_OFFSET))(this, B77EF9728476584B);
	}
};
