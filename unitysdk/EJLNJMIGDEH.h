#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PAAPMMPEIFN;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class Collider; }

#define EJLNJMIGDEH_DGHPKODNDOG_OFFSET UNITYSDK_OFFSET(0x161242F0)
#define EJLNJMIGDEH_JGAFCDKPNNP_OFFSET UNITYSDK_OFFSET(0x16124460)
#define EJLNJMIGDEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x16124070)

inline static constexpr unsigned int EJLNJMIGDEH_TypeDefinitionIndex = 54759;

class EJLNJMIGDEH : public ::System::Object
{
public:
	static ::PAAPMMPEIFN** StaticGet_ACABLPPHLJK()
	{
		return (::PAAPMMPEIFN**)Il2CppClass::FromTypeDefinitionIndex(EJLNJMIGDEH_TypeDefinitionIndex)->GetStaticField(0x333A0);
	}
	static ::PAAPMMPEIFN** StaticGet_CCEECIOJPNO()
	{
		return (::PAAPMMPEIFN**)Il2CppClass::FromTypeDefinitionIndex(EJLNJMIGDEH_TypeDefinitionIndex)->GetStaticField(0x333A8);
	}
	static ::PAAPMMPEIFN** StaticGet_CMPDFFDPPCD()
	{
		return (::PAAPMMPEIFN**)Il2CppClass::FromTypeDefinitionIndex(EJLNJMIGDEH_TypeDefinitionIndex)->GetStaticField(0x333B0);
	}
	static ::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>** StaticGet_GJNGEMHGPKC()
	{
		return (::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EJLNJMIGDEH_TypeDefinitionIndex)->GetStaticField(0x333B8);
	}
	// static const ::System::Int32 GPKJGJBPEEG = 0x1; // 0x0
	// static const ::System::Int32 NDELMJKFHAL = 0x2; // 0x0
	// static const ::System::Int32 JOENKCGGELF = 0x3; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJLNJMIGDEH__CCTOR_OFFSET))();
	}

	static ::PAAPMMPEIFN* DGHPKODNDOG(::System::Int32 NPEBDKCKMOI, ::System::String* NEMKIJAJPDC, ::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>* IPOHIBIHKFM)
	{
		return ((::PAAPMMPEIFN*(*)(::System::Int32, ::System::String*, ::System::Func_3<::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Boolean>*))((::PBYTE)hIl2Cpp + EJLNJMIGDEH_DGHPKODNDOG_OFFSET))(NPEBDKCKMOI, NEMKIJAJPDC, IPOHIBIHKFM);
	}

	static ::PAAPMMPEIFN* JGAFCDKPNNP(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PAAPMMPEIFN*(*)(::System::Int32))((::PBYTE)hIl2Cpp + EJLNJMIGDEH_JGAFCDKPNNP_OFFSET))(NPEBDKCKMOI);
	}
};
