#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ButtonQTETaskInputType.h"
#include "unitysdk/MoleMole/InputActionEventType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class RealtimeQTEStyleEntryBase; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LIDOHIFJLDL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x131BBEB0)
#define LIDOHIFJLDL_CENBPKMLOCI_OFFSET UNITYSDK_OFFSET(0x131BC880)
#define LIDOHIFJLDL_ECACNFHJAPP_OFFSET UNITYSDK_OFFSET(0x131BC5D0)
#define LIDOHIFJLDL_FEEBHHNIJMD_OFFSET UNITYSDK_OFFSET(0x131BBC50)
#define LIDOHIFJLDL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x131BBDA0)
#define LIDOHIFJLDL__CCTOR_OFFSET UNITYSDK_OFFSET(0x131BBB30)

inline static constexpr unsigned int LIDOHIFJLDL_TypeDefinitionIndex = 48799;

class LIDOHIFJLDL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTETaskEntryBase*>** StaticGet_NLFJCNOGFNI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTETaskEntryBase*>**)Il2CppClass::FromTypeDefinitionIndex(LIDOHIFJLDL_TypeDefinitionIndex)->GetStaticField(0x3B2E0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTEStyleEntryBase*>** StaticGet_MGOAFCPLMJD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTEStyleEntryBase*>**)Il2CppClass::FromTypeDefinitionIndex(LIDOHIFJLDL_TypeDefinitionIndex)->GetStaticField(0x3B2E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIDOHIFJLDL__CCTOR_OFFSET))();
	}

	static ::System::Boolean FEEBHHNIJMD(::MoleMole::ButtonQTETaskInputType ADGOBLALHEK, ::MoleMole::LogicButtonInputType& MMGJEDCJPKL, ::MoleMole::InputActionEventType& EKIFOFIABOI, ::MoleMole::InputLogicEventType& KMEEPADJDBF)
	{
		return ((::System::Boolean(*)(::MoleMole::ButtonQTETaskInputType, ::MoleMole::LogicButtonInputType&, ::MoleMole::InputActionEventType&, ::MoleMole::InputLogicEventType&))((::PBYTE)hIl2Cpp + LIDOHIFJLDL_FEEBHHNIJMD_OFFSET))(ADGOBLALHEK, MMGJEDCJPKL, EKIFOFIABOI, KMEEPADJDBF);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LIDOHIFJLDL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::RealtimeQTETaskEntryBase* ECACNFHJAPP(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::RealtimeQTETaskEntryBase*(*)(::System::String*))((::PBYTE)hIl2Cpp + LIDOHIFJLDL_ECACNFHJAPP_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::Config::RealtimeQTEStyleEntryBase* CENBPKMLOCI(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::RealtimeQTEStyleEntryBase*(*)(::System::String*))((::PBYTE)hIl2Cpp + LIDOHIFJLDL_CENBPKMLOCI_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LIDOHIFJLDL_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
