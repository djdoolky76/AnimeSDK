#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ObjectPlayType.h"
#include "unitysdk/SceneObjectType.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace MoleMole { class ConfigVideoAudioMapping; }
namespace MoleMole { class ConfigVideoAudioMapping_VideoAudioEntry; }
namespace MoleMole { class SceneObjectStateWidget; }
namespace MoleMole { class ScreenPlayer; }
namespace MoleMole { class StaticSceneObjectWidget; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define JFPNJKDODPF_APBPGJNDEBN_OFFSET UNITYSDK_OFFSET(0x1C3B9230)
#define JFPNJKDODPF_CGKIBILAJON_1_OFFSET UNITYSDK_OFFSET(0x1C3B9370)
#define JFPNJKDODPF_CGKIBILAJON_2_OFFSET UNITYSDK_OFFSET(0x1C3B9550)
#define JFPNJKDODPF_CGKIBILAJON_3_OFFSET UNITYSDK_OFFSET(0x1C3B95F0)
#define JFPNJKDODPF_CGKIBILAJON_OFFSET UNITYSDK_OFFSET(0x1C3B9130)
#define JFPNJKDODPF_DEPIEALNODO_OFFSET UNITYSDK_OFFSET(0x1C3B8FF0)
#define JFPNJKDODPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C3B8D40)
#define JFPNJKDODPF_EECCNNPGBBC_OFFSET UNITYSDK_OFFSET(0x1C3B9630)
#define JFPNJKDODPF_HNDCJPMMCFF_OFFSET UNITYSDK_OFFSET(0x1C3B9190)
#define JFPNJKDODPF_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x1C3B93C0)
#define JFPNJKDODPF_MBOJFEPGBEK_OFFSET UNITYSDK_OFFSET(0x1C3B9220)
#define JFPNJKDODPF_MGODOBMOGND_OFFSET UNITYSDK_OFFSET(0x1C3B9110)
#define JFPNJKDODPF_NAOHDKIIJLE_OFFSET UNITYSDK_OFFSET(0x1C3B97A0)
#define JFPNJKDODPF_NOPCEGMGHLF_OFFSET UNITYSDK_OFFSET(0x1C3B9120)
#define JFPNJKDODPF_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1C3B8E60)
#define JFPNJKDODPF_PHFNILGKHNH_OFFSET UNITYSDK_OFFSET(0x1C3B9280)
#define JFPNJKDODPF_UPDATE_OFFSET UNITYSDK_OFFSET(0x1C3B8F70)
#define JFPNJKDODPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B8FD0)

inline static constexpr unsigned int JFPNJKDODPF_TypeDefinitionIndex = 54056;

class JFPNJKDODPF
{
public:
	::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* _OBLMPPLADOE_k__BackingField; // 0x10
	::MoleMole::ConfigVideoAudioMapping* JCKCEPMNMNH; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* NCBEMJNNBOM; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* _CAIDFKFFDGM_k__BackingField; // 0x28
	::System::Int32 AJPEFCEHFGB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPNJKDODPF__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPNJKDODPF_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPNJKDODPF_ONCREATE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JFPNJKDODPF_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean DEPIEALNODO(::System::String* KCGLILHHHBB, ::MoleMole::ConfigVideoAudioMapping_VideoAudioEntry*& HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::ConfigVideoAudioMapping_VideoAudioEntry*&))((::PBYTE)hIl2Cpp + JFPNJKDODPF_DEPIEALNODO_OFFSET))(this, KCGLILHHHBB, HFEKEOAHPJP);
	}

	::System::Void MGODOBMOGND(::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>*))((::PBYTE)hIl2Cpp + JFPNJKDODPF_MGODOBMOGND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* NOPCEGMGHLF()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPNJKDODPF_NOPCEGMGHLF_OFFSET))(this);
	}

	static ::System::Boolean CGKIBILAJON(::SceneObjectType EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::SceneObjectType))((::PBYTE)hIl2Cpp + JFPNJKDODPF_CGKIBILAJON_OFFSET))(EDLHIBBHHIK);
	}

	::System::Void HNDCJPMMCFF(::MoleMole::ScreenPlayer* BJCHDFELAIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ScreenPlayer*))((::PBYTE)hIl2Cpp + JFPNJKDODPF_HNDCJPMMCFF_OFFSET))(this, BJCHDFELAIM);
	}

	::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* MBOJFEPGBEK()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPNJKDODPF_MBOJFEPGBEK_OFFSET))(this);
	}

	::System::Void APBPGJNDEBN(::UnityEngine::SceneManagement::Scene FILFPALLIKL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + JFPNJKDODPF_APBPGJNDEBN_OFFSET))(this, FILFPALLIKL);
	}

	static ::System::Boolean CGKIBILAJON_1(::ObjectPlayType PJHMAFEPHNM)
	{
		return ((::System::Boolean(*)(::ObjectPlayType))((::PBYTE)hIl2Cpp + JFPNJKDODPF_CGKIBILAJON_1_OFFSET))(PJHMAFEPHNM);
	}

	::MoleMole::ScreenPlayer* LKFGEHPMPCB(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::MoleMole::ScreenPlayer*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JFPNJKDODPF_LKFGEHPMPCB_OFFSET))(this, NNMAMNEJJAL);
	}

	static ::System::Boolean CGKIBILAJON_2(::MoleMole::SceneObjectStateWidget* FMEJGAHPNPM)
	{
		return ((::System::Boolean(*)(::MoleMole::SceneObjectStateWidget*))((::PBYTE)hIl2Cpp + JFPNJKDODPF_CGKIBILAJON_2_OFFSET))(FMEJGAHPNPM);
	}

	::System::Void PHFNILGKHNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPNJKDODPF_PHFNILGKHNH_OFFSET))(this);
	}

	static ::System::Boolean CGKIBILAJON_3(::MoleMole::StaticSceneObjectWidget* LJLGFPECHDI)
	{
		return ((::System::Boolean(*)(::MoleMole::StaticSceneObjectWidget*))((::PBYTE)hIl2Cpp + JFPNJKDODPF_CGKIBILAJON_3_OFFSET))(LJLGFPECHDI);
	}

	::System::Void EECCNNPGBBC(::MoleMole::ConfigVideoAudioMapping* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigVideoAudioMapping*))((::PBYTE)hIl2Cpp + JFPNJKDODPF_EECCNNPGBBC_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void NAOHDKIIJLE(::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>*))((::PBYTE)hIl2Cpp + JFPNJKDODPF_NAOHDKIIJLE_OFFSET))(this, HNKPIJBBEMN);
	}
};
