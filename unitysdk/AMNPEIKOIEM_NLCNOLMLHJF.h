#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMNPEIKOIEM_NLCNOLMLHJF_EBEJDEMIKIF_OFFSET UNITYSDK_OFFSET(0x13710810)
#define AMNPEIKOIEM_NLCNOLMLHJF_EILCBLOMAIH_OFFSET UNITYSDK_OFFSET(0x13710800)
#define AMNPEIKOIEM_NLCNOLMLHJF__CTOR_OFFSET UNITYSDK_OFFSET(0x137107F0)

inline static constexpr unsigned int AMNPEIKOIEM_NLCNOLMLHJF_TypeDefinitionIndex = 88809;

class AMNPEIKOIEM_NLCNOLMLHJF : public ::System::Object
{
public:
	::System::String* FLMGCIHOLAE; // 0x10
	::System::String* EILEAKJCHOA; // 0x18
	::System::Int32 MMAPHHMOOPK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_NLCNOLMLHJF__CTOR_OFFSET))(this);
	}

	::System::Boolean EILCBLOMAIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_NLCNOLMLHJF_EILCBLOMAIH_OFFSET))(this);
	}

	::System::Void EBEJDEMIKIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_NLCNOLMLHJF_EBEJDEMIKIF_OFFSET))(this);
	}
};
