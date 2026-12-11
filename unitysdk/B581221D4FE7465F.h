#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define B581221D4FE7465F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xD03F030)
#define B581221D4FE7465F__CTOR_OFFSET UNITYSDK_OFFSET(0xD03EE60)

inline static constexpr unsigned int B581221D4FE7465F_TypeDefinitionIndex = 1797;

class B581221D4FE7465F : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Byte>* A574AFB73EADDE46; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Byte>* B59223E6196CED38; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Byte>* AC8EE15104E13310; // 0x20
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TileFeature>* E484411E385C2B58; // 0x28
	::System::Boolean E6B430767CEE3AA1; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B581221D4FE7465F__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B581221D4FE7465F_F9F7B2FD87445509_OFFSET))(this);
	}
};
