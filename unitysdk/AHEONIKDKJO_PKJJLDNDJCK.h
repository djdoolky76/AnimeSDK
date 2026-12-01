#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHEONIKDKJO_DEAGLHLJNKJ;
namespace UnityEngine { class Collider; }

#define AHEONIKDKJO_PKJJLDNDJCK_BBGNEBKJLDJ_OFFSET UNITYSDK_OFFSET(0x1D1190F0)
#define AHEONIKDKJO_PKJJLDNDJCK_BGPEPHNNJGL_OFFSET UNITYSDK_OFFSET(0x1D1190D0)
#define AHEONIKDKJO_PKJJLDNDJCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1190C0)

inline static constexpr unsigned int AHEONIKDKJO_PKJJLDNDJCK_TypeDefinitionIndex = 93720;

class AHEONIKDKJO_PKJJLDNDJCK : public ::System::Object
{
public:
	::AHEONIKDKJO_DEAGLHLJNKJ* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEONIKDKJO_PKJJLDNDJCK__CTOR_OFFSET))(this);
	}

	::System::Void BGPEPHNNJGL(::UnityEngine::Collider* ECPAKIFJBGP, ::System::Object* HNCJDLDAJNM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + AHEONIKDKJO_PKJJLDNDJCK_BGPEPHNNJGL_OFFSET))(this, ECPAKIFJBGP, HNCJDLDAJNM);
	}

	::System::Void BBGNEBKJLDJ(::UnityEngine::Collider* ECPAKIFJBGP, ::System::Object* HNCJDLDAJNM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + AHEONIKDKJO_PKJJLDNDJCK_BBGNEBKJLDJ_OFFSET))(this, ECPAKIFJBGP, HNCJDLDAJNM);
	}
};
