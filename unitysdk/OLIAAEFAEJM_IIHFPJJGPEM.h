#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JMMCPGCJFIB;
class OLIAAEFAEJM;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_IIHFPJJGPEM_DPEFHBMPHOE_OFFSET UNITYSDK_OFFSET(0x14157C40)
#define OLIAAEFAEJM_IIHFPJJGPEM_EFHODPGDHDG_OFFSET UNITYSDK_OFFSET(0x14157B40)
#define OLIAAEFAEJM_IIHFPJJGPEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14157B30)

inline static constexpr unsigned int OLIAAEFAEJM_IIHFPJJGPEM_TypeDefinitionIndex = 71137;

class OLIAAEFAEJM_IIHFPJJGPEM : public ::System::Object
{
public:
	::OLIAAEFAEJM* FNBOEMNMCMG; // 0x10
	::System::Action_1<::JMMCPGCJFIB*>* FBOBPCBMJCP; // 0x18
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_IIHFPJJGPEM__CTOR_OFFSET))(this);
	}

	::System::Void EFHODPGDHDG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_IIHFPJJGPEM_EFHODPGDHDG_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void DPEFHBMPHOE(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_IIHFPJJGPEM_DPEFHBMPHOE_OFFSET))(this, MGGDCJKMBEP);
	}
};
