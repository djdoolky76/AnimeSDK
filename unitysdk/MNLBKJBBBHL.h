#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class Object; }
namespace System { class String; }

#define MNLBKJBBBHL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x159D72C0)
#define MNLBKJBBBHL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x159D73B0)
#define MNLBKJBBBHL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x159D7350)
#define MNLBKJBBBHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x159D7240)
#define MNLBKJBBBHL__CTOR_OFFSET UNITYSDK_OFFSET(0x159D72B0)

inline static constexpr unsigned int MNLBKJBBBHL_TypeDefinitionIndex = 59334;

class MNLBKJBBBHL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::String* LIGAMFJJHFI; // 0x0
	// static const ::System::String* AOKPAGBPJBB; // 0x0
	// static const ::System::String* FIINCGKPEAA; // 0x0
	// static const ::System::String* DPMIPCGEOAK; // 0x0
	// static const ::System::UInt16 PPIBABEELMD = 0x140; // 0x0
	::System::String* FOPOGFIGFPF; // 0x20
	::Il2CppArray<::System::Object*>* PAGMKJKPCBE; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNLBKJBBBHL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLBKJBBBHL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLBKJBBBHL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::String* GJAIDBBKNBF, ::Il2CppArray<::System::Object*>* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MNLBKJBBBHL_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, GJAIDBBKNBF, DFAEJKIBHIJ);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLBKJBBBHL_KNGGFBIANFE_OFFSET))(this);
	}
};
