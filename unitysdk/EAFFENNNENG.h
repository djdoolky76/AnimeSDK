#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EAFFENNNENG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AC60D40)
#define EAFFENNNENG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AC61280)
#define EAFFENNNENG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AC60EF0)
#define EAFFENNNENG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC61140)

inline static constexpr unsigned int EAFFENNNENG_TypeDefinitionIndex = 77689;

class EAFFENNNENG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JNLFHIMJHFD; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KEDEMNPLOML; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFFENNNENG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFFENNNENG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EAFFENNNENG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFFENNNENG_BNAEBGCGAEL_OFFSET))(this);
	}
};
