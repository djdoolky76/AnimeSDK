#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8CE8251D2E3FF62;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ReflectionProbe; }

#define B58113BF7DDFBC08_ABC1106C4A7C5E43_OFFSET UNITYSDK_OFFSET(0x89462A0)
#define B58113BF7DDFBC08_AD60B91C989D95DC_OFFSET UNITYSDK_OFFSET(0x8945C70)
#define B58113BF7DDFBC08_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x8946600)
#define B58113BF7DDFBC08_F3C76EA8F2B9BD8F_OFFSET UNITYSDK_OFFSET(0x8945F90)
#define B58113BF7DDFBC08_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8946520)
#define B58113BF7DDFBC08__CTOR_OFFSET UNITYSDK_OFFSET(0x8946490)

inline static constexpr unsigned int B58113BF7DDFBC08_TypeDefinitionIndex = 19821;

class B58113BF7DDFBC08 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* BBCC1BFDF33D1721; // 0x10
	::F8CE8251D2E3FF62* B11D61FA83912B52; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B58113BF7DDFBC08__CTOR_OFFSET))(this);
	}

	::System::Void AD60B91C989D95DC(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* B61C3715B0997B24)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*))((::PBYTE)hIl2Cpp + B58113BF7DDFBC08_AD60B91C989D95DC_OFFSET))(this, B61C3715B0997B24);
	}

	::System::Void F3C76EA8F2B9BD8F(::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B58113BF7DDFBC08_F3C76EA8F2B9BD8F_OFFSET))(this, A8641AFB2F850245);
	}

	::System::Void ABC1106C4A7C5E43(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* F6D2153B408A6D18)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*))((::PBYTE)hIl2Cpp + B58113BF7DDFBC08_ABC1106C4A7C5E43_OFFSET))(this, F6D2153B408A6D18);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B58113BF7DDFBC08_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B58113BF7DDFBC08_F2C50CDCC4F7DA5B_OFFSET))(this);
	}
};
