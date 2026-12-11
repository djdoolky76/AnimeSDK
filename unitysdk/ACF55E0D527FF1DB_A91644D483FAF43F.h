#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace Proto { class EntityData; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameSceneServerData; }

#define ACF55E0D527FF1DB_A91644D483FAF43F_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB92CE60)
#define ACF55E0D527FF1DB_A91644D483FAF43F_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xB92CE50)
#define ACF55E0D527FF1DB_A91644D483FAF43F_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xB92D700)
#define ACF55E0D527FF1DB_A91644D483FAF43F_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xB92D6D0)
#define ACF55E0D527FF1DB_A91644D483FAF43F_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xB92D6C0)
#define ACF55E0D527FF1DB_A91644D483FAF43F__CTOR_OFFSET UNITYSDK_OFFSET(0xB92B930)

inline static constexpr unsigned int ACF55E0D527FF1DB_A91644D483FAF43F_TypeDefinitionIndex = 9476;

class ACF55E0D527FF1DB_A91644D483FAF43F : public ::System::Object
{
public:
	::System::Object* AC3EC705822FB9AD; // 0x10
	::miHoYo::HYG::GameSceneServerData* A2422E304BC2F23A; // 0x18
	::System::Collections::Generic::List_1<::System::UInt64>* B981A1198A8191AC; // 0x20
	::System::Collections::Generic::IList_1<::Proto::EntityData*>* B4D2A8C25838B5F1; // 0x28
	::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730; // 0x30
	::System::Int32 E4D79C9F8DCE8F33; // 0x38
	::System::Int32 AD1C1F8498AF2538; // 0x3C
	::System::Boolean F6D653C012CD4418; // 0x40

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A91644D483FAF43F__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A91644D483FAF43F_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A91644D483FAF43F_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Object* EEB88BFC87B3797A()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A91644D483FAF43F_EEB88BFC87B3797A_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A91644D483FAF43F_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A91644D483FAF43F_B7756E220A545CE7_OFFSET))(this);
	}
};
