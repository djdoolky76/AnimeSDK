#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOGLIDFDKHE.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
class PBPOCLOKDPE;
namespace Nap::NapECS { class EcsEntity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GGMADAFDHLP_CDJBOILNOOE_OFFSET UNITYSDK_OFFSET(0x16839B10)
#define GGMADAFDHLP_JOKMNJPKCMD_OFFSET UNITYSDK_OFFSET(0x16839AD0)
#define GGMADAFDHLP__CTOR_OFFSET UNITYSDK_OFFSET(0x16839AB0)

inline static constexpr unsigned int GGMADAFDHLP_TypeDefinitionIndex = 85377;

class GGMADAFDHLP : public ::System::Object
{
public:
	::System::String* OMPCHPNOPHJ; // 0x10
	::System::Action* PMACPNCPKBP; // 0x18
	::Nap::NapECS::EcsEntity* GKLKPPMFJOI; // 0x20
	::System::Action* JPDOHCDDPCP; // 0x28
	::System::Action_1<::DFDHDLLMEMC*>* CPGPKFPDFLF; // 0x30
	::System::Int32 DBAFKLMCOMD; // 0x38
	::EOGLIDFDKHE CHKKAOEBMDG; // 0x3C

	::System::Void _ctor(::System::Int32 NAELNMJLFHE, ::Nap::NapECS::EcsEntity* JFPABADKBLK, ::EOGLIDFDKHE NAMFKOLHEMA, ::System::String* CNNHCCHIHKM, ::System::Action* BECCOIAODPA, ::System::Action* JFEMCFJJIIF, ::System::Action_1<::DFDHDLLMEMC*>* GGBLIADMHGN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Nap::NapECS::EcsEntity*, ::EOGLIDFDKHE, ::System::String*, ::System::Action*, ::System::Action*, ::System::Action_1<::DFDHDLLMEMC*>*))((::PBYTE)hIl2Cpp + GGMADAFDHLP__CTOR_OFFSET))(this, NAELNMJLFHE, JFPABADKBLK, NAMFKOLHEMA, CNNHCCHIHKM, BECCOIAODPA, JFEMCFJJIIF, GGBLIADMHGN);
	}

	::System::Int32 JOKMNJPKCMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMADAFDHLP_JOKMNJPKCMD_OFFSET))(this);
	}

	::PBPOCLOKDPE* CDJBOILNOOE()
	{
		return ((::PBPOCLOKDPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMADAFDHLP_CDJBOILNOOE_OFFSET))(this);
	}
};
