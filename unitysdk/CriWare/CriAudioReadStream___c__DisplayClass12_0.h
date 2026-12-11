#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriAudioReadStream_Delegate; }

#define CRIWARE_CRIAUDIOREADSTREAM___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD934EA0)
#define CRIWARE_CRIAUDIOREADSTREAM___C__DISPLAYCLASS12_0___CTOR_B__0_OFFSET UNITYSDK_OFFSET(0xD935170)

namespace CriWare
{
	inline static constexpr unsigned int CriAudioReadStream___c__DisplayClass12_0_TypeDefinitionIndex = 57430;

	class CriAudioReadStream___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::Il2CppArray<::Il2CppArray<::System::Single>*>* buffer; // 0x10
		::CriWare::CriAudioReadStream_Delegate* callback; // 0x18
		::System::Int32 numChannels; // 0x20
		::System::Int32 bufferSize; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::UInt32 __ctor_b__0(::System::IntPtr EFC23A0299371B5F, ::System::IntPtr AB86B43DFE29D347, ::System::UInt32 B6CB5F59B9AA4B14)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM___C__DISPLAYCLASS12_0___CTOR_B__0_OFFSET))(this, EFC23A0299371B5F, AB86B43DFE29D347, B6CB5F59B9AA4B14);
		}
	};
}
