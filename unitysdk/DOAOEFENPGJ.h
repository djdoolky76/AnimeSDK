#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOAOEFENPGJ_IOKDLFCHIKL.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }

#define DOAOEFENPGJ_BOPGCDACAMN_OFFSET UNITYSDK_OFFSET(0x7A5C00)
#define DOAOEFENPGJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14433FA0)
#define DOAOEFENPGJ_FKFIHFEILJG_OFFSET UNITYSDK_OFFSET(0x7A5BC0)
#define DOAOEFENPGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7A5B60)

inline static constexpr unsigned int DOAOEFENPGJ_TypeDefinitionIndex = 40313;

struct alignas(8) DOAOEFENPGJ
{
	::UnityEngine::Collider* ECPAKIFJBGP; // 0x10
	::DOAOEFENPGJ_IOKDLFCHIKL GLLFFBJLCLH; // 0x18
	::UnityEngine::Matrix4x4 CDJBPFIFBHJ; // 0x1C

	::System::Void _ctor(::UnityEngine::Collider* GOPGFMPGLAA, ::DOAOEFENPGJ_IOKDLFCHIKL EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::DOAOEFENPGJ_IOKDLFCHIKL))((::PBYTE)hIl2Cpp + DOAOEFENPGJ__CTOR_OFFSET))(this, GOPGFMPGLAA, EDLHIBBHHIK);
	}

	::System::Boolean FKFIHFEILJG(::UnityEngine::RaycastHit& IPONNFJIBCF, ::UnityEngine::Matrix4x4& DDKCIEFFGNM, ::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single BBDMNCGNJMI, ::System::Int32 ECGJLIKEBJH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DOAOEFENPGJ_FKFIHFEILJG_OFFSET))(this, IPONNFJIBCF, DDKCIEFFGNM, NNHAAHELAIG, BBDMNCGNJMI, ECGJLIKEBJH);
	}

	::System::Void BOPGCDACAMN(::UnityEngine::Matrix4x4& OPFOAHPCIFC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + DOAOEFENPGJ_BOPGCDACAMN_OFFSET))(this, OPFOAHPCIFC);
	}

	/*
	static ::System::Boolean FCMCFAJKCED(::UnityEngine::Collider* ECPAKIFJBGP, ::DOAOEFENPGJ& OJNHLDLKHEK)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::DOAOEFENPGJ&))((::PBYTE)hIl2Cpp + DOAOEFENPGJ_FCMCFAJKCED_OFFSET))(ECPAKIFJBGP, OJNHLDLKHEK);
	}
	*/
};
