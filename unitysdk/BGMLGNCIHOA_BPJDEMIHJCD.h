#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EDMNOHOFMJI;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_BPJDEMIHJCD_BOGKGKEOHLO_OFFSET UNITYSDK_OFFSET(0x15A7E630)
#define BGMLGNCIHOA_BPJDEMIHJCD_DEBJNMKMMOL_OFFSET UNITYSDK_OFFSET(0x15A7E5C0)
#define BGMLGNCIHOA_BPJDEMIHJCD__CTOR_OFFSET UNITYSDK_OFFSET(0x15A72790)

inline static constexpr unsigned int BGMLGNCIHOA_BPJDEMIHJCD_TypeDefinitionIndex = 79328;

class BGMLGNCIHOA_BPJDEMIHJCD : public ::System::Object
{
public:
	::System::Action_1<::EDMNOHOFMJI*>* BIOHJAKCKMP; // 0x10
	::System::Action_1<::EDMNOHOFMJI*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_BPJDEMIHJCD__CTOR_OFFSET))(this);
	}

	::System::Void DEBJNMKMMOL(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_BPJDEMIHJCD_DEBJNMKMMOL_OFFSET))(this, MKNHOOEHMHI);
	}

	::System::Void BOGKGKEOHLO(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_BPJDEMIHJCD_BOGKGKEOHLO_OFFSET))(this, MKNHOOEHMHI);
	}
};
