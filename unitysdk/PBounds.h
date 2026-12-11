#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector3.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define PBOUNDS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8740420)
#define PBOUNDS_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x87403E0)
#define PBOUNDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x8740320)
#define PBOUNDS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x87406E0)
#define PBOUNDS_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x873FEF0)
#define PBOUNDS_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0x8740460)
#define PBOUNDS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x873FB90)
#define PBOUNDS_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x873FDC0)
#define PBOUNDS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x873FA80)
#define PBOUNDS_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8740030)
#define PBOUNDS_OP_INEQUALITY_2_OFFSET UNITYSDK_OFFSET(0x87401E0)
#define PBOUNDS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x873F940)
#define PBOUNDS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x87405A0)
#define PBOUNDS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8740170)
#define PBOUNDS__CTOR_OFFSET UNITYSDK_OFFSET(0x873FCD0)
#define PBOUNDS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x873FD40)

inline static constexpr unsigned int PBounds_TypeDefinitionIndex = 19168;

struct alignas(4) PBounds
{
	::PVector3 center; // 0x10
	::PVector3 extents; // 0x1C

	::System::Void _ctor(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PBOUNDS__CTOR_OFFSET))(this, A8ED4D0DFAAA0FDA);
	}

	::System::Void _ctor_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F7A69ABE6AAD31B8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PBOUNDS__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, F7A69ABE6AAD31B8);
	}

	/*
	static ::System::Boolean op_Inequality(::PBounds AFCA99D64D1661F2, ::PBounds F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PBounds, ::PBounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::UnityEngine::Bounds op_Implicit(::PBounds A1602CC9D020D358)
	{
		return ((::UnityEngine::Bounds(*)(::PBounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_IMPLICIT_OFFSET))(A1602CC9D020D358);
	}
	*/

	/*
	static ::System::Boolean op_Equality(::UnityEngine::Bounds AFCA99D64D1661F2, ::PBounds F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::PBounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOUNDS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	/*
	static ::PBounds op_Implicit_1(::UnityEngine::Bounds EA22924C70403BEB)
	{
		return ((::PBounds(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
	}
	*/

	/*
	static ::System::Boolean op_Equality_1(::PBounds AFCA99D64D1661F2, ::UnityEngine::Bounds F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PBounds, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_EQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Inequality_1(::PBounds AFCA99D64D1661F2, ::UnityEngine::Bounds F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PBounds, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_INEQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Inequality_2(::UnityEngine::Bounds AFCA99D64D1661F2, ::PBounds F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::PBounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_INEQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PBOUNDS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
	}

	/*
	static ::System::Boolean op_Equality_2(::PBounds AFCA99D64D1661F2, ::PBounds F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PBounds, ::PBounds))((::PBYTE)hIl2Cpp + PBOUNDS_OP_EQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Boolean Equals_1(::UnityEngine::Bounds EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + PBOUNDS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOUNDS_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals_2(::PBounds EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::PBounds))((::PBYTE)hIl2Cpp + PBOUNDS_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOUNDS_GETHASHCODE_OFFSET))(this);
	}
};
