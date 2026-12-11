#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA_COPYTO_1_OFFSET UNITYSDK_OFFSET(0xD8274C0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xD82C6C0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xD827840)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD82C6B0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD827860)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurSimpleTMP_VertexData_TypeDefinitionIndex = 60759;

	class MotionBlurSimpleTMP_VertexData : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector2>* uvs0; // 0x10
		::Il2CppArray<::UnityEngine::Color32>* colors; // 0x18
		::Il2CppArray<::UnityEngine::Vector3>* positions; // 0x20
		::Il2CppArray<::UnityEngine::Vector4>* uvs0_v4; // 0x28
		::Il2CppArray<::UnityEngine::Vector2>* uvs1; // 0x30

		::System::Void _ctor(::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA__CTOR_OFFSET))(this, EEEFEBFF36098250);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_VertexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA_GET_VERTEXCOUNT_OFFSET))(this);
		}

		::System::Void CopyTo(::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA_COPYTO_OFFSET))(this, A096B8638B8E9B9C);
		}

		::System::Void CopyTo_1(::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData* A096B8638B8E9B9C, ::System::Int32 F8700A7D02E48AEF, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_VERTEXDATA_COPYTO_1_OFFSET))(this, A096B8638B8E9B9C, F8700A7D02E48AEF, A8641AFB2F850245);
		}
	};
}
