#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Events { class UnityEvent; }
namespace UnityEngine::Video { class VideoClip; }

#define HPDKOPBHDFK_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x19CF47A0)
#define HPDKOPBHDFK_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x19CF4740)
#define HPDKOPBHDFK_CJEAPPMMJGO_OFFSET UNITYSDK_OFFSET(0x19CF4680)
#define HPDKOPBHDFK_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x19CF3520)
#define HPDKOPBHDFK_EHADFLPPGCO_OFFSET UNITYSDK_OFFSET(0x19CF3DB0)
#define HPDKOPBHDFK_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x19CF4860)
#define HPDKOPBHDFK_MADGMGGACMP_OFFSET UNITYSDK_OFFSET(0x19CF4800)
#define HPDKOPBHDFK_MIEOGBPDOPA_OFFSET UNITYSDK_OFFSET(0x19CF3B10)
#define HPDKOPBHDFK_NAOPIOJEPGP_OFFSET UNITYSDK_OFFSET(0x19CF46E0)
#define HPDKOPBHDFK_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x19CF3FA0)
#define HPDKOPBHDFK_PCNFEKCBABM_1_OFFSET UNITYSDK_OFFSET(0x19CF4240)
#define HPDKOPBHDFK_PCNFEKCBABM_2_OFFSET UNITYSDK_OFFSET(0x19CF48F0)
#define HPDKOPBHDFK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x19CF3320)
#define HPDKOPBHDFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CF32E0)
#define HPDKOPBHDFK__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF3140)

inline static constexpr unsigned int HPDKOPBHDFK_TypeDefinitionIndex = 62343;

class HPDKOPBHDFK : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_FHLBJDHAFFI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HPDKOPBHDFK_TypeDefinitionIndex)->GetStaticField(0x12DB0);
	}
	::MoleMole::IVideoPlayer* OIMIDHEKBDH; // 0x10
	::UnityEngine::Events::UnityEvent* HNGALIMGJHB; // 0x18
	::UnityEngine::Events::UnityEvent* ILIHINKDHHF; // 0x20
	::UnityEngine::Material* IHADGJMECDH; // 0x28
	::Foundation::AssetRequestHandle OAECLLCHGEA; // 0x30
	::UnityEngine::Events::UnityEvent* JJAACGFIEFA; // 0x50

	::System::Void _ctor(::MoleMole::IVideoPlayer* LGIIGKBOHCO, ::UnityEngine::Material* DIBNAONEAPG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK__CTOR_OFFSET))(this, LGIIGKBOHCO, DIBNAONEAPG);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPDKOPBHDFK__CCTOR_OFFSET))();
	}

	::System::Void PCNFEKCBABM(::UnityEngine::Video::VideoClip* JBDHCNJNCPL, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Video::VideoClip*, ::System::Boolean))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_PCNFEKCBABM_OFFSET))(this, JBDHCNJNCPL, HPJAJLJEOJL);
	}

	::System::Void MIEOGBPDOPA(::System::Single LCMEEOLHOKG, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_MIEOGBPDOPA_OFFSET))(this, LCMEEOLHOKG, ODICOAMIMDA);
	}

	::System::Void EHADFLPPGCO(::System::String* JKCPBPLHCBD, ::System::Boolean HPJAJLJEOJL, ::System::Action* GDOAFFGNDBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_EHADFLPPGCO_OFFSET))(this, JKCPBPLHCBD, HPJAJLJEOJL, GDOAFFGNDBI);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Boolean PCNFEKCBABM_1(::System::String* JKCPBPLHCBD, ::System::Boolean HPJAJLJEOJL, ::System::Action* ODICOAMIMDA, ::System::Action_1<::MoleMole::IVideoPlayer*>* GDOAFFGNDBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action*, ::System::Action_1<::MoleMole::IVideoPlayer*>*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_PCNFEKCBABM_1_OFFSET))(this, JKCPBPLHCBD, HPJAJLJEOJL, ODICOAMIMDA, GDOAFFGNDBI);
	}

	::System::Void CJEAPPMMJGO(::MoleMole::IVideoPlayer* KBOLAOHHOPB, ::System::String* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::System::String*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_CJEAPPMMJGO_OFFSET))(this, KBOLAOHHOPB, FCHGCOHPANN);
	}

	::System::Void NAOPIOJEPGP(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_NAOPIOJEPGP_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_CEOIEEDEMNJ_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void MADGMGGACMP(::MoleMole::IVideoPlayer* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_MADGMGGACMP_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Void FCAKOEMNKAL(::System::Boolean FOANKGAHIMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_FCAKOEMNKAL_OFFSET))(this, FOANKGAHIMO);
	}

	::System::Boolean PCNFEKCBABM_2(::System::Single LCMEEOLHOKG, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_PCNFEKCBABM_2_OFFSET))(this, LCMEEOLHOKG, ODICOAMIMDA);
	}
};
