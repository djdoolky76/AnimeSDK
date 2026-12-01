#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define IMJCMGNPDCE_AKMOAMFECPA_1_OFFSET UNITYSDK_OFFSET(0x166FD370)
#define IMJCMGNPDCE_AKMOAMFECPA_OFFSET UNITYSDK_OFFSET(0x166FD120)
#define IMJCMGNPDCE_BIHMOALIDOH_OFFSET UNITYSDK_OFFSET(0x166FD400)
#define IMJCMGNPDCE_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x166FD940)
#define IMJCMGNPDCE_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x166FCB80)
#define IMJCMGNPDCE_KFBODOIOIMM_1_OFFSET UNITYSDK_OFFSET(0x166FD630)
#define IMJCMGNPDCE_KFBODOIOIMM_OFFSET UNITYSDK_OFFSET(0x166FD5B0)
#define IMJCMGNPDCE__CTOR_OFFSET UNITYSDK_OFFSET(0x166FCB70)

inline static constexpr unsigned int IMJCMGNPDCE_TypeDefinitionIndex = 88947;

class IMJCMGNPDCE
{
public:
	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + IMJCMGNPDCE__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void AKMOAMFECPA(::System::String* OCFPABDPAAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_AKMOAMFECPA_OFFSET))(this, OCFPABDPAAK);
	}

	static ::MoleMole::Battle::Entity* BIHMOALIDOH(::System::Int32 BCIABHCLAOI)
	{
		return ((::MoleMole::Battle::Entity*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_BIHMOALIDOH_OFFSET))(BCIABHCLAOI);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid AKMOAMFECPA_1(::System::String* OCFPABDPAAK, ::System::Int32 BCIABHCLAOI, ::System::Int32 NGOCPEOMMPJ, ::System::Boolean JDFKDBBKJBI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_AKMOAMFECPA_1_OFFSET))(OCFPABDPAAK, BCIABHCLAOI, NGOCPEOMMPJ, JDFKDBBKJBI);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid KFBODOIOIMM(::System::Int32 NGOCPEOMMPJ, ::System::Boolean JDFKDBBKJBI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_KFBODOIOIMM_OFFSET))(NGOCPEOMMPJ, JDFKDBBKJBI);
	}

	::System::Void KFBODOIOIMM_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_KFBODOIOIMM_1_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
