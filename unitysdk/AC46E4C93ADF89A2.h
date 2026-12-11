#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AC46E4C93ADF89A2_E472D6AFFB7B48FD;
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Transform; }

#define AC46E4C93ADF89A2_B35E9063EDD60EB5_OFFSET UNITYSDK_OFFSET(0xCFB0780)
#define AC46E4C93ADF89A2_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCFB05E0)
#define AC46E4C93ADF89A2_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xCFB02F0)
#define AC46E4C93ADF89A2_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xCFAFC40)
#define AC46E4C93ADF89A2_E9103C400B3D971E_OFFSET UNITYSDK_OFFSET(0xCFB0150)
#define AC46E4C93ADF89A2_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xCFAFE00)
#define AC46E4C93ADF89A2__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFB0BA0)
#define AC46E4C93ADF89A2__CTOR_OFFSET UNITYSDK_OFFSET(0xCFB0BB0)

inline static constexpr unsigned int AC46E4C93ADF89A2_TypeDefinitionIndex = 17054;

class AC46E4C93ADF89A2 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_A199FC2A79217DE8()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AC46E4C93ADF89A2_TypeDefinitionIndex)->GetStaticField(0x9130, 1);
	}
	// static const ::System::String* A2801D9FECF6D482; // 0x0
	::UnityEngine::Transform* BBE642633BCCD547; // 0x10
	::System::Collections::Generic::Queue_1<::System::Object*>* F135B023B9E96A38; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2__CTOR_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E9103C400B3D971E(::AC46E4C93ADF89A2_E472D6AFFB7B48FD*& F3832CD45C0F8187)
	{
		return ((::System::Void(*)(::PVOID, ::AC46E4C93ADF89A2_E472D6AFFB7B48FD*&))((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2_E9103C400B3D971E_OFFSET))(this, F3832CD45C0F8187);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2_E01ABC239F0E88C1_OFFSET))(this);
	}

	::AC46E4C93ADF89A2_E472D6AFFB7B48FD* B35E9063EDD60EB5(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Boolean AF6EED2D81777ADD)
	{
		return ((::AC46E4C93ADF89A2_E472D6AFFB7B48FD*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2_B35E9063EDD60EB5_OFFSET))(this, EF161BAA3C9EB0E2, AF6EED2D81777ADD);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC46E4C93ADF89A2_E4389C1B3053126D_OFFSET))(this);
	}
};
