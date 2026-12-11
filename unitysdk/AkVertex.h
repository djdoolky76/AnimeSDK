#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AKVERTEX_CLEAR_OFFSET UNITYSDK_OFFSET(0x6138F90)
#define AKVERTEX_CLONE_OFFSET UNITYSDK_OFFSET(0x6138F50)
#define AKVERTEX_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x60FAD50)
#define AKVERTEX_GET_X_OFFSET UNITYSDK_OFFSET(0x6139010)
#define AKVERTEX_GET_Y_OFFSET UNITYSDK_OFFSET(0x6138F80)
#define AKVERTEX_GET_Z_OFFSET UNITYSDK_OFFSET(0x6138FA0)
#define AKVERTEX_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x6138F10)
#define AKVERTEX_SET_X_OFFSET UNITYSDK_OFFSET(0x6138FE0)
#define AKVERTEX_SET_Y_OFFSET UNITYSDK_OFFSET(0x6138F40)
#define AKVERTEX_SET_Z_OFFSET UNITYSDK_OFFSET(0x6138FF0)
#define AKVERTEX_ZERO_OFFSET UNITYSDK_OFFSET(0x6138FB0)
#define AKVERTEX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6139000)
#define AKVERTEX__CTOR_OFFSET UNITYSDK_OFFSET(0x6138FC0)

inline static constexpr unsigned int AkVertex_TypeDefinitionIndex = 55863;

class AkVertex : public ::System::Object
{
public:
	::UnityEngine::Vector3 Vector; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVERTEX__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKVERTEX__CTOR_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
	}

	static ::UnityEngine::Vector3 op_Implicit(::AkVertex* E4FABDE113F0F712)
	{
		return ((::UnityEngine::Vector3(*)(::AkVertex*))((::PBYTE)hIl2Cpp + AKVERTEX_OP_IMPLICIT_OFFSET))(E4FABDE113F0F712);
	}

	static ::System::Int32 GetSizeOf()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AKVERTEX_GETSIZEOF_OFFSET))();
	}

	::System::Void set_Y(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKVERTEX_SET_Y_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Clone(::AkVertex* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::AkVertex*))((::PBYTE)hIl2Cpp + AKVERTEX_CLONE_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Single get_Y()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVERTEX_GET_Y_OFFSET))(this);
	}

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVERTEX_CLEAR_OFFSET))(this);
	}

	::System::Single get_Z()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVERTEX_GET_Z_OFFSET))(this);
	}

	::System::Void Zero()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVERTEX_ZERO_OFFSET))(this);
	}

	::System::Void set_X(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKVERTEX_SET_X_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_Z(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKVERTEX_SET_Z_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single get_X()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVERTEX_GET_X_OFFSET))(this);
	}
};
