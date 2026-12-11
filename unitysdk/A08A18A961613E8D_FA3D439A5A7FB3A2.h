#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Download { class ResPackageEntry; }

#define A08A18A961613E8D_FA3D439A5A7FB3A2_BF054816E04C630A_OFFSET UNITYSDK_OFFSET(0xCA01290)
#define A08A18A961613E8D_FA3D439A5A7FB3A2__CTOR_OFFSET UNITYSDK_OFFSET(0xC9F6F90)

inline static constexpr unsigned int A08A18A961613E8D_FA3D439A5A7FB3A2_TypeDefinitionIndex = 15213;

class A08A18A961613E8D_FA3D439A5A7FB3A2 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* BBEA36FAD09D0AD5; // 0x10
	::System::Boolean F5E31BFC7B9D2052; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A08A18A961613E8D_FA3D439A5A7FB3A2__CTOR_OFFSET))(this);
	}

	::System::Boolean BF054816E04C630A(::miHoYo::HYG::Download::ResPackageEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Download::ResPackageEntry*))((::PBYTE)hIl2Cpp + A08A18A961613E8D_FA3D439A5A7FB3A2_BF054816E04C630A_OFFSET))(this, A01AB0D7C9C0C53B);
	}
};
