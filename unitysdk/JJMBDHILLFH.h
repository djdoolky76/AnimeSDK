#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define JJMBDHILLFH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x165D2930)
#define JJMBDHILLFH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x165D2A50)
#define JJMBDHILLFH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x165D29C0)
#define JJMBDHILLFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x165D28B0)
#define JJMBDHILLFH__CTOR_OFFSET UNITYSDK_OFFSET(0x165D2920)

inline static constexpr unsigned int JJMBDHILLFH_TypeDefinitionIndex = 60561;

class JJMBDHILLFH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x123; // 0x0
	::Il2CppArray<::System::String*>* JFPHDBFNINI; // 0x20
	::Il2CppArray<::System::Int32>* OEKFKHOIBHK; // 0x28
	::System::String* AMJFKANPIHM; // 0x30
	::System::Boolean HMHGDJJCJCA; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJMBDHILLFH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMBDHILLFH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMBDHILLFH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::Il2CppArray<::System::Int32>* OAMPIKEDDFP, ::System::String* AMJFKANPIHM, ::System::Boolean HMHGDJJCJCA, ::Il2CppArray<::System::String*>* JFPHDBFNINI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + JJMBDHILLFH_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, OAMPIKEDDFP, AMJFKANPIHM, HMHGDJJCJCA, JFPHDBFNINI);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMBDHILLFH_KNGGFBIANFE_OFFSET))(this);
	}
};
