#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class EJNPADFFIMH;
class JBOGLLGBIMO;
class JJANIBFFJMK;
class NBBHDGAMAIE;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JEDCNOBLDKA_FEOHMNLPFCM_OFFSET UNITYSDK_OFFSET(0x15630E10)
#define JEDCNOBLDKA_IBGJJKOLAJA_OFFSET UNITYSDK_OFFSET(0x15630C70)
#define JEDCNOBLDKA_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x15630C20)
#define JEDCNOBLDKA_OIECFLOENIO_OFFSET UNITYSDK_OFFSET(0x15631020)
#define JEDCNOBLDKA_ONSTART_OFFSET UNITYSDK_OFFSET(0x15630BE0)
#define JEDCNOBLDKA__CTOR_OFFSET UNITYSDK_OFFSET(0x15630C60)

inline static constexpr unsigned int JEDCNOBLDKA_TypeDefinitionIndex = 80782;

class JEDCNOBLDKA : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCNOBLDKA__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void IBGJJKOLAJA(::System::Int32 MGAGAFKCDDP, ::System::Action_1<::EJNPADFFIMH*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::EJNPADFFIMH*>*))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_IBGJJKOLAJA_OFFSET))(this, MGAGAFKCDDP, FBOBPCBMJCP);
	}

	::System::Void FEOHMNLPFCM(::System::UInt32 HLIECABIHNK, ::System::Collections::Generic::List_1<::NBBHDGAMAIE*>* LABBKAIMLKP, ::System::Action_1<::JJANIBFFJMK*>* AJICOLNMHCO, ::System::Action_1<::JJANIBFFJMK*>* GGLIFLCPICC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::NBBHDGAMAIE*>*, ::System::Action_1<::JJANIBFFJMK*>*, ::System::Action_1<::JJANIBFFJMK*>*))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_FEOHMNLPFCM_OFFSET))(this, HLIECABIHNK, LABBKAIMLKP, AJICOLNMHCO, GGLIFLCPICC);
	}

	::System::Void OIECFLOENIO(::System::UInt32 HLIECABIHNK, ::System::UInt32 MLMHDAHLENB, ::System::Action_1<::JBOGLLGBIMO*>* AJICOLNMHCO, ::System::Action_1<::JBOGLLGBIMO*>* GGLIFLCPICC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::JBOGLLGBIMO*>*, ::System::Action_1<::JBOGLLGBIMO*>*))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_OIECFLOENIO_OFFSET))(this, HLIECABIHNK, MLMHDAHLENB, AJICOLNMHCO, GGLIFLCPICC);
	}
};
