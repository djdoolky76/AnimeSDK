#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class TagSubtreeFilter; }

#define BA7192A5592AA328_A03EFA3A9E8F7BA2_OFFSET UNITYSDK_OFFSET(0xC830840)
#define BA7192A5592AA328_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC830E60)
#define BA7192A5592AA328_E4C91E22CA6DDFFF_OFFSET UNITYSDK_OFFSET(0xC8308F0)
#define BA7192A5592AA328__CTOR_OFFSET UNITYSDK_OFFSET(0xC830F60)

inline static constexpr unsigned int BA7192A5592AA328_TypeDefinitionIndex = 14477;

class BA7192A5592AA328 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::TagSubtreeFilter*>* _filters; // 0x10
	::System::Boolean _isWhiteList; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA7192A5592AA328__CTOR_OFFSET))(this);
	}

	::System::Boolean A03EFA3A9E8F7BA2(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BA7192A5592AA328_A03EFA3A9E8F7BA2_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BA7192A5592AA328_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	static ::System::Boolean E4C91E22CA6DDFFF(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::TagSubtreeFilter*>* E249043CBE440208, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::TagSubtreeFilter*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + BA7192A5592AA328_E4C91E22CA6DDFFF_OFFSET))(E249043CBE440208, A798D77589A1327C);
	}
};
