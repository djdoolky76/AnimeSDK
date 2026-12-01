#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCBNCOBPPCI.h"
#include "unitysdk/MoleMole/Config/LanguageTextStyleConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CDEKGHBHHFE.h"

class IOAOEMHNLOH;
namespace MoleMole::Config { class ConfigUITextStyle; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EPABKPBIACA_ENPJINHGDNF_OFFSET UNITYSDK_OFFSET(0x154DDA70)
#define EPABKPBIACA_HLGKEAIJMHI_OFFSET UNITYSDK_OFFSET(0x154DDD70)
#define EPABKPBIACA__CTOR_OFFSET UNITYSDK_OFFSET(0x154DD970)

inline static constexpr unsigned int EPABKPBIACA_TypeDefinitionIndex = 95572;

class EPABKPBIACA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IOAOEMHNLOH*>* HHAGFNJNGLA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LanguageTextStyleConfig>* JLENMBDGNLD; // 0x18
	::System::Collections::Generic::Dictionary_2<::MCBNCOBPPCI, ::System::Object*>* HBGLNJKACFK; // 0x20

	::System::Void _ctor(::MoleMole::Config::ConfigUITextStyle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUITextStyle*))((::PBYTE)hIl2Cpp + EPABKPBIACA__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean ENPJINHGDNF(::MCBNCOBPPCI& JFOCNGJBBPF, ::CDEKGHBHHFE& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MCBNCOBPPCI&, ::CDEKGHBHHFE&))((::PBYTE)hIl2Cpp + EPABKPBIACA_ENPJINHGDNF_OFFSET))(this, JFOCNGJBBPF, FEJGHKDKIIL);
	}

	::System::Boolean HLGKEAIJMHI(::System::String* MOLLIFHJMFN, ::MoleMole::Config::LanguageTextStyleConfig& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::LanguageTextStyleConfig&))((::PBYTE)hIl2Cpp + EPABKPBIACA_HLGKEAIJMHI_OFFSET))(this, MOLLIFHJMFN, FEJGHKDKIIL);
	}
};
