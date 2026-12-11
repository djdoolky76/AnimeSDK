#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_SOCKET_GETPOSITIONRAW_OFFSET UNITYSDK_OFFSET(0xD0F3F20)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xD0F3B90)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETROTATIONRAW_OFFSET UNITYSDK_OFFSET(0xD0F39F0)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETROTATION_OFFSET UNITYSDK_OFFSET(0xD0F3390)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETSCALERAW_OFFSET UNITYSDK_OFFSET(0xD0F3670)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETSCALE_OFFSET UNITYSDK_OFFSET(0xD0F3820)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETTRANSFORMRAW_OFFSET UNITYSDK_OFFSET(0xD0F32D0)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD0F2A70)
#define MIHOYO_HYG_ENTITIES_SOCKET_GETUNITYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD0F3AF0)
#define MIHOYO_HYG_ENTITIES_SOCKET_GET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0xD0F3AB0)
#define MIHOYO_HYG_ENTITIES_SOCKET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0F2990)
#define MIHOYO_HYG_ENTITIES_SOCKET__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD0F3730)
#define MIHOYO_HYG_ENTITIES_SOCKET__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD0F37A0)
#define MIHOYO_HYG_ENTITIES_SOCKET__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD0F37D0)
#define MIHOYO_HYG_ENTITIES_SOCKET__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD0F3AC0)
#define MIHOYO_HYG_ENTITIES_SOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F3090)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int Socket_TypeDefinitionIndex = 17269;

	struct alignas(8) Socket
	{
		::System::Boolean _useUnityTransform; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Transform* _unityTransform; // 0x18
		::miHoYo::HYG::HTransform _transform; // 0x20

		::System::Void _ctor(::UnityEngine::Transform* AE2B207AD812237B, ::UnityEngine::Transform* E711618FCC1BAED3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET__CTOR_OFFSET))(this, AE2B207AD812237B, E711618FCC1BAED3);
		}

		::System::Void _ctor_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET__CTOR_1_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		/*
		::System::Void _ctor_2(::miHoYo::HYG::Entities::Socket EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Socket))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET__CTOR_2_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void _ctor_3(::UnityEngine::Transform* AE2B207AD812237B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET__CTOR_3_OFFSET))(this, AE2B207AD812237B);
		}

		::System::Void _ctor_4(::miHoYo::HYG::HTransform FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET__CTOR_4_OFFSET))(this, FC109E6EB61D841E);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::HTransform GetTransform(::miHoYo::HYG::HTransform& B8FE99EEA0846B0C)
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETTRANSFORM_OFFSET))(this, B8FE99EEA0846B0C);
		}

		::miHoYo::HYG::HTransform GetTransformRaw()
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETTRANSFORMRAW_OFFSET))(this);
		}

		::UnityEngine::Quaternion GetRotation(::miHoYo::HYG::HTransform& B8FE99EEA0846B0C)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETROTATION_OFFSET))(this, B8FE99EEA0846B0C);
		}

		::UnityEngine::Vector3 GetScaleRaw()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETSCALERAW_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetScale(::miHoYo::HYG::HTransform& B8FE99EEA0846B0C)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETSCALE_OFFSET))(this, B8FE99EEA0846B0C);
		}

		::UnityEngine::Quaternion GetRotationRaw()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETROTATIONRAW_OFFSET))(this);
		}

		::System::Boolean get_IsStatic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GET_ISSTATIC_OFFSET))(this);
		}

		::UnityEngine::Transform* GetUnityTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETUNITYTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosition(::miHoYo::HYG::HTransform& B8FE99EEA0846B0C)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETPOSITION_OFFSET))(this, B8FE99EEA0846B0C);
		}

		::UnityEngine::Vector3 GetPositionRaw()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SOCKET_GETPOSITIONRAW_OFFSET))(this);
		}
	};
}
