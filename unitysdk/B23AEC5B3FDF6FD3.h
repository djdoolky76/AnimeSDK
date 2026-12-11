#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8CE8251D2E3FF62;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ReflectionProbe; }

#define B23AEC5B3FDF6FD3_ABC1106C4A7C5E43_OFFSET UNITYSDK_OFFSET(0xD03FF80)
#define B23AEC5B3FDF6FD3_AD60B91C989D95DC_OFFSET UNITYSDK_OFFSET(0xD040D00)
#define B23AEC5B3FDF6FD3_BD76807E3396C517_OFFSET UNITYSDK_OFFSET(0xD041020)
#define B23AEC5B3FDF6FD3_EB57DEC9C37404C8_OFFSET UNITYSDK_OFFSET(0xD040170)
#define B23AEC5B3FDF6FD3_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xD040AE0)
#define B23AEC5B3FDF6FD3_F3C76EA8F2B9BD8F_OFFSET UNITYSDK_OFFSET(0xD0406D0)
#define B23AEC5B3FDF6FD3_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xD040A00)
#define B23AEC5B3FDF6FD3__CTOR_OFFSET UNITYSDK_OFFSET(0xD041060)

inline static constexpr unsigned int B23AEC5B3FDF6FD3_TypeDefinitionIndex = 1800;

class B23AEC5B3FDF6FD3 : public ::System::Object
{
public:
	::F8CE8251D2E3FF62* B11D61FA83912B52; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* BBCC1BFDF33D1721; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3__CTOR_OFFSET))(this);
	}

	::System::Void ABC1106C4A7C5E43(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* F6D2153B408A6D18)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3_ABC1106C4A7C5E43_OFFSET))(this, F6D2153B408A6D18);
	}

	::System::Single EB57DEC9C37404C8(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3_EB57DEC9C37404C8_OFFSET))(this, BE0B2D81074A31AD);
	}

	::System::Void F3C76EA8F2B9BD8F(::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3_F3C76EA8F2B9BD8F_OFFSET))(this, A8641AFB2F850245);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void AD60B91C989D95DC(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* B61C3715B0997B24)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3_AD60B91C989D95DC_OFFSET))(this, B61C3715B0997B24);
	}

	::System::Int32 BD76807E3396C517(::UnityEngine::ReflectionProbe* BAA4D780FA70FF55, ::UnityEngine::ReflectionProbe* FF54CEFCE8536085)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::ReflectionProbe*, ::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + B23AEC5B3FDF6FD3_BD76807E3396C517_OFFSET))(this, BAA4D780FA70FF55, FF54CEFCE8536085);
	}
};
