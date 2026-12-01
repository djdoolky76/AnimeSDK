#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APNNKJOFKCL;
class EKOOIMMNDMJ;
class PEHKAFBIEOD;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFLJMMBGNOF_FAPBMMGFICK_OFFSET UNITYSDK_OFFSET(0x1F267AA0)
#define EFLJMMBGNOF_FJBJKMCBOAO_OFFSET UNITYSDK_OFFSET(0x1F267FB0)
#define EFLJMMBGNOF_FKOIJCFPFDH_OFFSET UNITYSDK_OFFSET(0x1F267160)
#define EFLJMMBGNOF_HIOPADCNHLJ_OFFSET UNITYSDK_OFFSET(0x1F267300)
#define EFLJMMBGNOF_JNDPEBLBJAK_OFFSET UNITYSDK_OFFSET(0x1F2675F0)

inline static constexpr unsigned int EFLJMMBGNOF_TypeDefinitionIndex = 98137;

class EFLJMMBGNOF : public ::System::Object
{
public:
	static ::System::Void FKOIJCFPFDH(::APNNKJOFKCL* MEAFEOAPDPC, ::System::UInt32 OBBGDJHCNMG)
	{
		return ((::System::Void(*)(::APNNKJOFKCL*, ::System::UInt32))((::PBYTE)hIl2Cpp + EFLJMMBGNOF_FKOIJCFPFDH_OFFSET))(MEAFEOAPDPC, OBBGDJHCNMG);
	}

	static ::System::Void HIOPADCNHLJ(::APNNKJOFKCL* MEAFEOAPDPC)
	{
		return ((::System::Void(*)(::APNNKJOFKCL*))((::PBYTE)hIl2Cpp + EFLJMMBGNOF_HIOPADCNHLJ_OFFSET))(MEAFEOAPDPC);
	}

	static ::System::Boolean JNDPEBLBJAK(::APNNKJOFKCL* MEAFEOAPDPC, ::System::UInt32 OBBGDJHCNMG, ::System::Int32 KDABOIGCAJK, ::System::Int32 PIJOGKBDAPB, ::System::Boolean MBHGCBEJGIC)
	{
		return ((::System::Boolean(*)(::APNNKJOFKCL*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EFLJMMBGNOF_JNDPEBLBJAK_OFFSET))(MEAFEOAPDPC, OBBGDJHCNMG, KDABOIGCAJK, PIJOGKBDAPB, MBHGCBEJGIC);
	}

	static ::System::Collections::Generic::HashSet_1<::System::UInt32>* FAPBMMGFICK(::APNNKJOFKCL* MEAFEOAPDPC, ::EKOOIMMNDMJ* DNJLHGIJOGN)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::APNNKJOFKCL*, ::EKOOIMMNDMJ*))((::PBYTE)hIl2Cpp + EFLJMMBGNOF_FAPBMMGFICK_OFFSET))(MEAFEOAPDPC, DNJLHGIJOGN);
	}

	static ::System::Void FJBJKMCBOAO(::PEHKAFBIEOD* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PEHKAFBIEOD*))((::PBYTE)hIl2Cpp + EFLJMMBGNOF_FJBJKMCBOAO_OFFSET))(BPCOEFHKJDL);
	}
};
