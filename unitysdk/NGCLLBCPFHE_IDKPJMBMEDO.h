#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MainPageItemShowSetting; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NGCLLBCPFHE_IDKPJMBMEDO_EHIJBEMMPFD_OFFSET UNITYSDK_OFFSET(0x14EAFE80)
#define NGCLLBCPFHE_IDKPJMBMEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x14EAFE70)

inline static constexpr unsigned int NGCLLBCPFHE_IDKPJMBMEDO_TypeDefinitionIndex = 40970;

class NGCLLBCPFHE_IDKPJMBMEDO : public ::System::Object
{
public:
	::System::Func_2<::MoleMole::MainPageItemShowSetting*, ::System::Boolean>* KDIGOLHHNFB; // 0x10
	::System::Int32 NAOOJMBJMCH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_IDKPJMBMEDO__CTOR_OFFSET))(this);
	}

	::System::Boolean EHIJBEMMPFD(::MoleMole::MainPageItemShowSetting* EJFLFHLEHGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MainPageItemShowSetting*))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_IDKPJMBMEDO_EHIJBEMMPFD_OFFSET))(this, EJFLFHLEHGF);
	}
};
