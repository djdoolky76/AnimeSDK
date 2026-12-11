#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::BlobReference { class BlobCatalog; }

#define EB4E3ED13E750DE3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA7917E0)
#define EB4E3ED13E750DE3__CTOR_OFFSET UNITYSDK_OFFSET(0xA791CB0)

inline static constexpr unsigned int EB4E3ED13E750DE3_TypeDefinitionIndex = 2980;

class EB4E3ED13E750DE3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB4E3ED13E750DE3__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::BlobReference::BlobCatalog*& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::BlobReference::BlobCatalog*&))((::PBYTE)hIl2Cpp + EB4E3ED13E750DE3_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
