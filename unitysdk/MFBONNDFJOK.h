#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHHFJEIELFC;
class JMAFIAFOANA;
class MJPHIMPPGOE;
class MLKBOLKEICN;

#define MFBONNDFJOK_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x20AEBF20)
#define MFBONNDFJOK_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x20AEBEC0)
#define MFBONNDFJOK_EKOCBPDKPNN_OFFSET UNITYSDK_OFFSET(0x20AEC110)
#define MFBONNDFJOK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20AEBED0)
#define MFBONNDFJOK__CTOR_OFFSET UNITYSDK_OFFSET(0x20AEC100)

inline static constexpr unsigned int MFBONNDFJOK_TypeDefinitionIndex = 29595;

class MFBONNDFJOK : public ::System::Object
{
public:
	::Il2CppArray<::JMAFIAFOANA*>* IGIEAABDOKD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBONNDFJOK__CTOR_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBONNDFJOK_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AHHFJEIELFC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AHHFJEIELFC*))((::PBYTE)hIl2Cpp + MFBONNDFJOK_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean CHJNLPFIIMA(::System::Single JIFKLPMPILA, ::MLKBOLKEICN* GOFMHBMIAJO, ::System::Int32 CJNEFKDGCDC, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + MFBONNDFJOK_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA, GOFMHBMIAJO, CJNEFKDGCDC, JFOCNGJBBPF);
	}

	::System::Void EKOCBPDKPNN(::Il2CppArray<::JMAFIAFOANA*>* IENLBFJLPPA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JMAFIAFOANA*>*))((::PBYTE)hIl2Cpp + MFBONNDFJOK_EKOCBPDKPNN_OFFSET))(this, IENLBFJLPPA);
	}
};
