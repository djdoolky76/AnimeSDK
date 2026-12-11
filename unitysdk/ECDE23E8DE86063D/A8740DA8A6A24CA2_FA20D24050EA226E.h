#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECDE23E8DE86063D/A8740DA8A6A24CA2_ApplyMode.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class TextAsset; }

#define ECDE23E8DE86063D_A8740DA8A6A24CA2_FA20D24050EA226E__CTOR_OFFSET UNITYSDK_OFFSET(0xD3AA500)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int A8740DA8A6A24CA2_FA20D24050EA226E_TypeDefinitionIndex = 18277;

	class A8740DA8A6A24CA2_FA20D24050EA226E : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::TextAsset*>* BD34742C52E83F95; // 0x10
		::UnityEngine::MdbComponent* A50EC7D13CA69C8B; // 0x18
		::Il2CppArray<::UnityEngine::TextAsset*>* E91BBCA6E9FECCB1; // 0x20
		::Il2CppArray<::UnityEngine::TextAsset*>* E1D71BA602413540; // 0x28
		::Il2CppArray<::UnityEngine::TextAsset*>* B799DF6D6F25A0FD; // 0x30
		::System::Int32 F8C49764112AF926; // 0x38
		::System::Boolean BEA6FFD17C7F4358; // 0x3C
		::System::Boolean E0243DF4B983F605; // 0x3D
		::System::Boolean BCB703DB35C114F3; // 0x3E
		::System::Byte _padding0[0x1];
		::System::Int32 BE994F1F98C982E4; // 0x40
		::ECDE23E8DE86063D::A8740DA8A6A24CA2_ApplyMode AD0883B4E44D676B; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_A8740DA8A6A24CA2_FA20D24050EA226E__CTOR_OFFSET))(this);
		}
	};
}
