#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGLAPKDIHHE;
class JMNAHJMPCNM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCJKLGFLAHK_EPHDALKEHLE_OFFSET UNITYSDK_OFFSET(0x1E0B8270)
#define NCJKLGFLAHK_FAIPKEHDAPP_OFFSET UNITYSDK_OFFSET(0x1E0B8190)
#define NCJKLGFLAHK_HCKOKFBPHKE_OFFSET UNITYSDK_OFFSET(0x1E0B85A0)
#define NCJKLGFLAHK_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x1E0B8140)
#define NCJKLGFLAHK_JLJBIBPKCND_OFFSET UNITYSDK_OFFSET(0x1E0B8590)
#define NCJKLGFLAHK_JNPFLNEDMAF_OFFSET UNITYSDK_OFFSET(0x1E0B82D0)
#define NCJKLGFLAHK_LEEBKGNAGKP_OFFSET UNITYSDK_OFFSET(0x1E0B8730)
#define NCJKLGFLAHK_PJMLMEKKPNO_OFFSET UNITYSDK_OFFSET(0x1E0B8260)
#define NCJKLGFLAHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B81E0)

inline static constexpr unsigned int NCJKLGFLAHK_TypeDefinitionIndex = 29802;

class NCJKLGFLAHK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JMNAHJMPCNM*>* OKGNNJIJHOJ; // 0x10
	::System::Boolean _DKKCBHDGNNL_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJKLGFLAHK__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FAIPKEHDAPP(::AGLAPKDIHHE* MLPEIDNHAKF)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_FAIPKEHDAPP_OFFSET))(this, MLPEIDNHAKF);
	}

	::System::Boolean PJMLMEKKPNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_PJMLMEKKPNO_OFFSET))(this);
	}

	::System::Void EPHDALKEHLE(::AGLAPKDIHHE* OMGNDMDFHHG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_EPHDALKEHLE_OFFSET))(this, OMGNDMDFHHG);
	}

	::System::Void JNPFLNEDMAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_JNPFLNEDMAF_OFFSET))(this);
	}

	::System::Void JLJBIBPKCND(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_JLJBIBPKCND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCKOKFBPHKE(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_HCKOKFBPHKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LEEBKGNAGKP(::JMNAHJMPCNM* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::JMNAHJMPCNM*))((::PBYTE)hIl2Cpp + NCJKLGFLAHK_LEEBKGNAGKP_OFFSET))(this, HJONGEBNAHE);
	}
};
