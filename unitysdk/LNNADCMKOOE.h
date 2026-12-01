#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class BLGPJJFNMKG;
class GLEHDKDGIDL;
class KJANGGAFBCJ;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define LNNADCMKOOE_BLHJKCBNAKG_OFFSET UNITYSDK_OFFSET(0x16915400)
#define LNNADCMKOOE_GKCIBECPEEM_OFFSET UNITYSDK_OFFSET(0x169150A0)
#define LNNADCMKOOE_HKHMNPNOODF_OFFSET UNITYSDK_OFFSET(0x16915470)
#define LNNADCMKOOE_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x16914D30)
#define LNNADCMKOOE_MDHJBAFKAHP_OFFSET UNITYSDK_OFFSET(0x16915040)
#define LNNADCMKOOE_MHJAJJCOAIO_OFFSET UNITYSDK_OFFSET(0x16914E70)
#define LNNADCMKOOE_ONSTART_OFFSET UNITYSDK_OFFSET(0x16914E20)
#define LNNADCMKOOE__CTOR_OFFSET UNITYSDK_OFFSET(0x16914E60)

inline static constexpr unsigned int LNNADCMKOOE_TypeDefinitionIndex = 77801;

class LNNADCMKOOE : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNNADCMKOOE__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNNADCMKOOE_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNNADCMKOOE_ONSTART_OFFSET))(this);
	}

	::System::Void MHJAJJCOAIO(::System::UInt32 GIJMABGFIOH, ::System::Action_1<::BLGPJJFNMKG*>* LJCFOLDAFFJ, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::BLGPJJFNMKG*>*, ::System::Action*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_MHJAJJCOAIO_OFFSET))(this, GIJMABGFIOH, LJCFOLDAFFJ, DLJMODDIHLD);
	}

	::System::Void MDHJBAFKAHP(::GLEHDKDGIDL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::GLEHDKDGIDL*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_MDHJBAFKAHP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void GKCIBECPEEM(::System::UInt32 GIJMABGFIOH, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* LILLGJMOPIK, ::System::UInt32 PDKDJEEIKFD, ::System::Action_1<::KJANGGAFBCJ*>* PJJCLAODKAD, ::System::Action_1<::KJANGGAFBCJ*>* GGLIFLCPICC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::UInt32, ::System::Action_1<::KJANGGAFBCJ*>*, ::System::Action_1<::KJANGGAFBCJ*>*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_GKCIBECPEEM_OFFSET))(this, GIJMABGFIOH, LILLGJMOPIK, PDKDJEEIKFD, PJJCLAODKAD, GGLIFLCPICC);
	}

	::System::Void BLHJKCBNAKG(::BLGPJJFNMKG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BLGPJJFNMKG*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_BLHJKCBNAKG_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HKHMNPNOODF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNNADCMKOOE_HKHMNPNOODF_OFFSET))(this);
	}
};
