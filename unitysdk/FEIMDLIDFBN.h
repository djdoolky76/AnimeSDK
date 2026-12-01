#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define FEIMDLIDFBN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17EBE270)
#define FEIMDLIDFBN_KICEHGAFEKN_OFFSET UNITYSDK_OFFSET(0x17EBE0E0)
#define FEIMDLIDFBN_MDBGLJJINFM_OFFSET UNITYSDK_OFFSET(0x17EBDD10)
#define FEIMDLIDFBN_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x17EBDF70)
#define FEIMDLIDFBN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17EBD620)
#define FEIMDLIDFBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EBE1A0)
#define FEIMDLIDFBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBE190)

inline static constexpr unsigned int FEIMDLIDFBN_TypeDefinitionIndex = 59805;

class FEIMDLIDFBN : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>** StaticGet_IMNJFEFBHGN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FEIMDLIDFBN_TypeDefinitionIndex)->GetStaticField(0x50680);
	}
	static ::System::UInt64* StaticGet_BNNPINNLAAP()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(FEIMDLIDFBN_TypeDefinitionIndex)->GetStaticField(0x13A60);
	}
	::UnityEngine::GameObject* MCFIGFLCJOP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIMDLIDFBN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEIMDLIDFBN__CCTOR_OFFSET))();
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FEIMDLIDFBN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FEIMDLIDFBN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean MDBGLJJINFM(::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FEIMDLIDFBN_MDBGLJJINFM_OFFSET))(this, JCFHEPFEJIE);
	}

	static ::System::Boolean KICEHGAFEKN(::System::Int32 PDCJNGLJADC)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + FEIMDLIDFBN_KICEHGAFEKN_OFFSET))(PDCJNGLJADC);
	}

	static ::System::Void OOEFFNHLOAH(::System::Int32 PDCJNGLJADC)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FEIMDLIDFBN_OOEFFNHLOAH_OFFSET))(PDCJNGLJADC);
	}
};
