#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMNPEIKOIEM_PDHHJNOOKHO_EBEJDEMIKIF_OFFSET UNITYSDK_OFFSET(0x13710850)
#define AMNPEIKOIEM_PDHHJNOOKHO_EILCBLOMAIH_OFFSET UNITYSDK_OFFSET(0x13710880)
#define AMNPEIKOIEM_PDHHJNOOKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x13710840)

inline static constexpr unsigned int AMNPEIKOIEM_PDHHJNOOKHO_TypeDefinitionIndex = 88806;

class AMNPEIKOIEM_PDHHJNOOKHO : public ::System::Object
{
public:
	::Foundation::AssetPath EILEAKJCHOA; // 0x10
	::System::String* FLMGCIHOLAE; // 0x20
	::System::Int32 MMAPHHMOOPK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_PDHHJNOOKHO__CTOR_OFFSET))(this);
	}

	::System::Void EBEJDEMIKIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_PDHHJNOOKHO_EBEJDEMIKIF_OFFSET))(this);
	}

	::System::Boolean EILCBLOMAIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_PDHHJNOOKHO_EILCBLOMAIH_OFFSET))(this);
	}
};
