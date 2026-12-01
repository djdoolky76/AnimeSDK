#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OPIMGBMMJFD_BGEJBFFCLAO_OFFSET UNITYSDK_OFFSET(0x148CCC80)
#define OPIMGBMMJFD_CIPAHPNDBCF_OFFSET UNITYSDK_OFFSET(0x148CCD20)
#define OPIMGBMMJFD_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x148CCBD0)
#define OPIMGBMMJFD_IADOKINJHPL_OFFSET UNITYSDK_OFFSET(0x148CCC90)
#define OPIMGBMMJFD_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x148CCBC0)
#define OPIMGBMMJFD_KNADAMAJCIJ_OFFSET UNITYSDK_OFFSET(0x148CCBB0)
#define OPIMGBMMJFD_NEMCMIAKPDI_OFFSET UNITYSDK_OFFSET(0x148CCC10)
#define OPIMGBMMJFD__CTOR_OFFSET UNITYSDK_OFFSET(0x148CCB90)

inline static constexpr unsigned int OPIMGBMMJFD_TypeDefinitionIndex = 56397;

class OPIMGBMMJFD : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* DEJBDDFDPLM; // 0x10
	::System::Boolean _ICBILFODNOL_k__BackingField; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 LCLCKOKKPCO; // 0x1C
	::System::Int32 PNJIGCJGKIB; // 0x20

	::System::Void _ctor(::System::Int32 NBKPLMDDHHA, ::System::Collections::Generic::HashSet_1<::System::Int32>* CGLINAJBJOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OPIMGBMMJFD__CTOR_OFFSET))(this, NBKPLMDDHHA, CGLINAJBJOM);
	}

	::System::Int32 KNADAMAJCIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIMGBMMJFD_KNADAMAJCIJ_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIMGBMMJFD_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIMGBMMJFD_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void NEMCMIAKPDI(::JCLOKDEPJPI* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + OPIMGBMMJFD_NEMCMIAKPDI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void BGEJBFFCLAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPIMGBMMJFD_BGEJBFFCLAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IADOKINJHPL(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPIMGBMMJFD_IADOKINJHPL_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void CIPAHPNDBCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIMGBMMJFD_CIPAHPNDBCF_OFFSET))(this);
	}
};
