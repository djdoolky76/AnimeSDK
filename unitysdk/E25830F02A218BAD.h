#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Performance { class DialogStringEffectCfg; }

#define E25830F02A218BAD_E39DC14F3EC08D42_OFFSET UNITYSDK_OFFSET(0x9F02130)
#define E25830F02A218BAD_EC36105CB15EB7BC_OFFSET UNITYSDK_OFFSET(0x9F01EE0)
#define E25830F02A218BAD_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x9F01E40)
#define E25830F02A218BAD__CTOR_OFFSET UNITYSDK_OFFSET(0x9F01E10)

inline static constexpr unsigned int E25830F02A218BAD_TypeDefinitionIndex = 23355;

class E25830F02A218BAD : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E25830F02A218BAD__CTOR_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E25830F02A218BAD_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>* EC36105CB15EB7BC(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E25830F02A218BAD_EC36105CB15EB7BC_OFFSET))(B5E838D11F7E6DA5);
	}

	::System::String* E39DC14F3EC08D42(::System::String* EE7BAD7D08F5004D, ::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + E25830F02A218BAD_E39DC14F3EC08D42_OFFSET))(this, EE7BAD7D08F5004D, B5E838D11F7E6DA5);
	}
};
