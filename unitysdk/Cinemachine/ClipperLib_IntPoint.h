#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CINEMACHINE_CLIPPERLIB_INTPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0xD865DD0)
#define CINEMACHINE_CLIPPERLIB_INTPOINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD865E30)
#define CINEMACHINE_CLIPPERLIB_INTPOINT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD865D90)
#define CINEMACHINE_CLIPPERLIB_INTPOINT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD865DB0)
#define CINEMACHINE_CLIPPERLIB_INTPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD865D60)
#define CINEMACHINE_CLIPPERLIB_INTPOINT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD865D80)
#define CINEMACHINE_CLIPPERLIB_INTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD865D50)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_IntPoint_TypeDefinitionIndex = 57021;

	struct alignas(4) ClipperLib_IntPoint
	{
		::System::Int64 X; // 0x10
		::System::Int64 Y; // 0x18

		::System::Void _ctor(::System::Int64 E664BD8100CE59CC, ::System::Int64 F34907E81C50817A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTPOINT__CTOR_OFFSET))(this, E664BD8100CE59CC, F34907E81C50817A);
		}

		::System::Void _ctor_1(::System::Double EFF1A49B2A0B062F, ::System::Double B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTPOINT__CTOR_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		::System::Void _ctor_2(::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTPOINT__CTOR_2_OFFSET))(this, B63FEC634AF139AD);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::Cinemachine::ClipperLib_IntPoint BF834F5665C88EA2, ::Cinemachine::ClipperLib_IntPoint E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTPOINT_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::Cinemachine::ClipperLib_IntPoint BF834F5665C88EA2, ::Cinemachine::ClipperLib_IntPoint E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTPOINT_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTPOINT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTPOINT_GETHASHCODE_OFFSET))(this);
		}
	};
}
