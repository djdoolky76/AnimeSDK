#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OJBFFKKBEBL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOMEOACOJEL_CALPGHAKPBF_1_OFFSET UNITYSDK_OFFSET(0x156902F0)
#define MOMEOACOJEL_CALPGHAKPBF_OFFSET UNITYSDK_OFFSET(0x156900C0)
#define MOMEOACOJEL_FHOECPPIOJP_OFFSET UNITYSDK_OFFSET(0x1568FC90)
#define MOMEOACOJEL_JNBNCIFMKLC_1_OFFSET UNITYSDK_OFFSET(0x1568F7A0)
#define MOMEOACOJEL_JNBNCIFMKLC_OFFSET UNITYSDK_OFFSET(0x1568F350)
#define MOMEOACOJEL_LHGCNIPECLI_OFFSET UNITYSDK_OFFSET(0x1568FB00)
#define MOMEOACOJEL_NFIIKEGHMLL_OFFSET UNITYSDK_OFFSET(0x1568F6B0)

inline static constexpr unsigned int MOMEOACOJEL_TypeDefinitionIndex = 80596;

class MOMEOACOJEL : public ::System::Object
{
public:
	static ::System::Void JNBNCIFMKLC(::System::Collections::Generic::List_1<::System::Int32>* PCBHEHHAHHJ, ::System::Int32 IFCAPPFKDFN, ::System::Int32 BAEPMPLHENF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOMEOACOJEL_JNBNCIFMKLC_OFFSET))(PCBHEHHAHHJ, IFCAPPFKDFN, BAEPMPLHENF);
	}

	static ::System::Int32 NFIIKEGHMLL(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MOMEOACOJEL_NFIIKEGHMLL_OFFSET))(CJDHHKACOIJ);
	}

	static ::System::Void JNBNCIFMKLC_1(::System::Collections::Generic::List_1<::System::UInt32>* PCBHEHHAHHJ, ::System::Int32 IFCAPPFKDFN, ::System::Int32 BAEPMPLHENF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOMEOACOJEL_JNBNCIFMKLC_1_OFFSET))(PCBHEHHAHHJ, IFCAPPFKDFN, BAEPMPLHENF);
	}

	static ::System::UInt32 LHGCNIPECLI()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MOMEOACOJEL_LHGCNIPECLI_OFFSET))();
	}

	static ::MoleMole::EntityHandle FHOECPPIOJP(::System::UInt32 CJDHHKACOIJ, ::OJBFFKKBEBL* OEPDFEJNJLP, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KOJOGEIJCOL)
	{
		return ((::MoleMole::EntityHandle(*)(::System::UInt32, ::OJBFFKKBEBL*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOMEOACOJEL_FHOECPPIOJP_OFFSET))(CJDHHKACOIJ, OEPDFEJNJLP, FAMHCMKDHNF, KOJOGEIJCOL);
	}

	static ::MoleMole::EntityHandle CALPGHAKPBF(::System::UInt32 CJDHHKACOIJ, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KOJOGEIJCOL)
	{
		return ((::MoleMole::EntityHandle(*)(::System::UInt32, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOMEOACOJEL_CALPGHAKPBF_OFFSET))(CJDHHKACOIJ, FAMHCMKDHNF, KOJOGEIJCOL);
	}

	static ::MoleMole::EntityHandle CALPGHAKPBF_1(::System::UInt32 CJDHHKACOIJ, ::System::String* GEAGGDGINLP)
	{
		return ((::MoleMole::EntityHandle(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOMEOACOJEL_CALPGHAKPBF_1_OFFSET))(CJDHHKACOIJ, GEAGGDGINLP);
	}
};
