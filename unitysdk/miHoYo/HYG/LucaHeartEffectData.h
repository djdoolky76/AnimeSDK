#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E33BE6F9A7EC0E50;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUCAHEARTEFFECTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xADC1F50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartEffectData_TypeDefinitionIndex = 5227;

	class LucaHeartEffectData : public ::System::Object
	{
	public:
		::System::Int32 ID; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* Desc; // 0x18
		::System::Collections::Generic::List_1<::E33BE6F9A7EC0E50*>* ImplDatas; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTDATA__CTOR_OFFSET))(this);
		}
	};
}
