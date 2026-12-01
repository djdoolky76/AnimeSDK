#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMOGLNPBKKP_JJCFMMMPPGN.h"
#include "unitysdk/OPMCFGJOFMF.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class FieldInfo; }

#define EMOGLNPBKKP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x156D9450)
#define EMOGLNPBKKP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x156D9460)
#define EMOGLNPBKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x156D9430)

inline static constexpr unsigned int EMOGLNPBKKP_TypeDefinitionIndex = 76688;

class EMOGLNPBKKP : public ::System::Attribute
{
public:
	::System::Reflection::FieldInfo* HIIHNKMCJLH; // 0x10
	::System::Reflection::FieldInfo* KOADBAFAENC; // 0x18
	::Il2CppArray<::OPMCFGJOFMF>* MAGJBAIBJGC; // 0x20
	::System::Boolean HAGNFFAFKLF; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single EFFKPFKHLOO; // 0x2C
	::System::Single NNOHHBJEBKK; // 0x30
	::EMOGLNPBKKP_JJCFMMMPPGN EDLHIBBHHIK; // 0x34

	::System::Void _ctor(::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK, ::EMOGLNPBKKP_JJCFMMMPPGN EDLHIBBHHIK, ::Il2CppArray<::OPMCFGJOFMF>* PGOEDBNKCBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::EMOGLNPBKKP_JJCFMMMPPGN, ::Il2CppArray<::OPMCFGJOFMF>*))((::PBYTE)hIl2Cpp + EMOGLNPBKKP__CTOR_OFFSET))(this, EFFKPFKHLOO, NNOHHBJEBKK, EDLHIBBHHIK, PGOEDBNKCBD);
	}

	::System::Void _ctor_1(::Il2CppArray<::OPMCFGJOFMF>* PGOEDBNKCBD)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::OPMCFGJOFMF>*))((::PBYTE)hIl2Cpp + EMOGLNPBKKP__CTOR_1_OFFSET))(this, PGOEDBNKCBD);
	}

	::System::Void _ctor_2(::System::Type* POCGGIBNILJ, ::System::String* EFFKPFKHLOO, ::System::String* NNOHHBJEBKK, ::EMOGLNPBKKP_JJCFMMMPPGN EDLHIBBHHIK, ::Il2CppArray<::OPMCFGJOFMF>* PNLMHPDEBCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::String*, ::EMOGLNPBKKP_JJCFMMMPPGN, ::Il2CppArray<::OPMCFGJOFMF>*))((::PBYTE)hIl2Cpp + EMOGLNPBKKP__CTOR_2_OFFSET))(this, POCGGIBNILJ, EFFKPFKHLOO, NNOHHBJEBKK, EDLHIBBHHIK, PNLMHPDEBCO);
	}
};
