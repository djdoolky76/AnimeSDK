#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLMGBBPIOIM_FILJHNDPFAD.h"
#include "unitysdk/HDNIJHIDGMP.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPHOOFAEGLJ.h"
#include "unitysdk/System/Nullable_1.h"

class BLCKPJOIGAD;
class CGDFJLDDCHO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define DLMGBBPIOIM_DLGDGGIMECA_OFFSET UNITYSDK_OFFSET(0x398120)
#define DLMGBBPIOIM_EFAGFECIBFF_OFFSET UNITYSDK_OFFSET(0x7E9BB0)
#define DLMGBBPIOIM_GAGDIKKANPN_OFFSET UNITYSDK_OFFSET(0x15BCB5B0)
#define DLMGBBPIOIM_GLPGKLHPGMH_OFFSET UNITYSDK_OFFSET(0x7E9B90)
#define DLMGBBPIOIM_JBCHLFGHLOG_OFFSET UNITYSDK_OFFSET(0x7E9B80)
#define DLMGBBPIOIM_MKDDHMNKPEP_OFFSET UNITYSDK_OFFSET(0x397E00)

inline static constexpr unsigned int DLMGBBPIOIM_TypeDefinitionIndex = 59559;

struct alignas(8) DLMGBBPIOIM
{
	::HDNIJHIDGMP _LEHGDGPDFFJ_k__BackingField; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>* JMDLNACCPEP; // 0x28

	::HDNIJHIDGMP DLGDGGIMECA()
	{
		return ((::HDNIJHIDGMP(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_DLGDGGIMECA_OFFSET))(this);
	}

	::System::Void JBCHLFGHLOG(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>* BFHOFADADBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>*))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_JBCHLFGHLOG_OFFSET))(this, BFHOFADADBA);
	}

	::System::Nullable_1<::IPHOOFAEGLJ> GLPGKLHPGMH(::System::UInt32 JDJHONKJOHM, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>* BFHOFADADBA)
	{
		return ((::System::Nullable_1<::IPHOOFAEGLJ>(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>*))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_GLPGKLHPGMH_OFFSET))(this, JDJHONKJOHM, BFHOFADADBA);
	}

	/*
	static ::DLMGBBPIOIM GAGDIKKANPN(::BLCKPJOIGAD* FBHPDNMCMNO, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* CBMALIEIKLP)
	{
		return ((::DLMGBBPIOIM(*)(::BLCKPJOIGAD*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_GAGDIKKANPN_OFFSET))(FBHPDNMCMNO, CBMALIEIKLP);
	}
	*/

	::System::Void MKDDHMNKPEP(::HDNIJHIDGMP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HDNIJHIDGMP))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_MKDDHMNKPEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EFAGFECIBFF(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>* BFHOFADADBA, ::DLMGBBPIOIM_FILJHNDPFAD OJDKJOCIIBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>*, ::DLMGBBPIOIM_FILJHNDPFAD))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_EFAGFECIBFF_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, BFHOFADADBA, OJDKJOCIIBO);
	}
};
