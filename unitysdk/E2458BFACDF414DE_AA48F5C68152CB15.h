#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E2458BFACDF414DE;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define E2458BFACDF414DE_AA48F5C68152CB15_F6F5EFE988F89038_OFFSET UNITYSDK_OFFSET(0x8E5CCB0)
#define E2458BFACDF414DE_AA48F5C68152CB15__CTOR_OFFSET UNITYSDK_OFFSET(0x8E57FD0)

inline static constexpr unsigned int E2458BFACDF414DE_AA48F5C68152CB15_TypeDefinitionIndex = 21537;

class E2458BFACDF414DE_AA48F5C68152CB15 : public ::System::Object
{
public:
	::E2458BFACDF414DE* BC616BB28EA26010; // 0x10
	::System::Action_3<::System::Int32, ::System::Boolean, ::System::String*>* FE0810B1074BD53E; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* FEB7AD6962F2D30C; // 0x20
	::System::Action_2<::System::Int32, ::System::Int32>* F45EAC528E3AF57F; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_AA48F5C68152CB15__CTOR_OFFSET))(this);
	}

	::System::Void F6F5EFE988F89038()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2458BFACDF414DE_AA48F5C68152CB15_F6F5EFE988F89038_OFFSET))(this);
	}
};
