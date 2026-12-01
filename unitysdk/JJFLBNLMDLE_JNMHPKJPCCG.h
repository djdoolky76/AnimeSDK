#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJFLBNLMDLE_JNMHPKJPCCG_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1C3D00E0)
#define JJFLBNLMDLE_JNMHPKJPCCG_COHFPAHEIDM_OFFSET UNITYSDK_OFFSET(0x1C3D01C0)
#define JJFLBNLMDLE_JNMHPKJPCCG_FPNMKGCNJEH_OFFSET UNITYSDK_OFFSET(0x1C3D00D0)
#define JJFLBNLMDLE_JNMHPKJPCCG_HHBOAMGDJEA_OFFSET UNITYSDK_OFFSET(0x1C3D01D0)
#define JJFLBNLMDLE_JNMHPKJPCCG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1C3D0130)
#define JJFLBNLMDLE_JNMHPKJPCCG_PELANIOIKGH_OFFSET UNITYSDK_OFFSET(0x1C3D0120)
#define JJFLBNLMDLE_JNMHPKJPCCG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1C3CFF90)
#define JJFLBNLMDLE_JNMHPKJPCCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D0070)

inline static constexpr unsigned int JJFLBNLMDLE_JNMHPKJPCCG_TypeDefinitionIndex = 44191;

class JJFLBNLMDLE_JNMHPKJPCCG : public ::System::Object
{
public:
	::System::Action* GDOAFFGNDBI; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* _KMEAILDOBJI_k__BackingField; // 0x18
	::System::String* JOOMALBAHFG; // 0x20
	::System::String* HALPHPCPIKL; // 0x28
	::System::Int32 _PFAJIBCMOKB_k__BackingField; // 0x30
	::System::Single GCNBKAFOACK; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG_TOSTRING_OFFSET))(this);
	}

	::System::Int32 FPNMKGCNJEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG_FPNMKGCNJEH_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* PELANIOIKGH()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG_PELANIOIKGH_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void COHFPAHEIDM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG_COHFPAHEIDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::JJFLBNLMDLE_JNMHPKJPCCG* HHBOAMGDJEA(::System::String* PNMFOKAHPHG)
	{
		return ((::JJFLBNLMDLE_JNMHPKJPCCG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JJFLBNLMDLE_JNMHPKJPCCG_HHBOAMGDJEA_OFFSET))(this, PNMFOKAHPHG);
	}
};
