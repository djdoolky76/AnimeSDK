#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHHFJEIELFC;
class JMAFIAFOANA;
class MJPHIMPPGOE;
class MLKBOLKEICN;

#define AAALHHOFOFM_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x215F3EB0)
#define AAALHHOFOFM_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x215F3E50)
#define AAALHHOFOFM_EKOCBPDKPNN_OFFSET UNITYSDK_OFFSET(0x215F40A0)
#define AAALHHOFOFM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x215F3E60)
#define AAALHHOFOFM__CTOR_OFFSET UNITYSDK_OFFSET(0x215F4090)

inline static constexpr unsigned int AAALHHOFOFM_TypeDefinitionIndex = 29759;

class AAALHHOFOFM : public ::System::Object
{
public:
	::Il2CppArray<::JMAFIAFOANA*>* IGIEAABDOKD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAALHHOFOFM__CTOR_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAALHHOFOFM_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AHHFJEIELFC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AHHFJEIELFC*))((::PBYTE)hIl2Cpp + AAALHHOFOFM_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean CHJNLPFIIMA(::System::Single JIFKLPMPILA, ::MLKBOLKEICN* GOFMHBMIAJO, ::System::Int32 CJNEFKDGCDC, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + AAALHHOFOFM_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA, GOFMHBMIAJO, CJNEFKDGCDC, JFOCNGJBBPF);
	}

	::System::Void EKOCBPDKPNN(::Il2CppArray<::JMAFIAFOANA*>* IENLBFJLPPA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JMAFIAFOANA*>*))((::PBYTE)hIl2Cpp + AAALHHOFOFM_EKOCBPDKPNN_OFFSET))(this, IENLBFJLPPA);
	}
};
