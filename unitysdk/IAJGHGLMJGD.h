#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLNGCEKLOPD.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define IAJGHGLMJGD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0xD019D50)
#define IAJGHGLMJGD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0xD019BD0)
#define IAJGHGLMJGD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0xD019CC0)
#define IAJGHGLMJGD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0xD019AC0)
#define IAJGHGLMJGD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0xD019C60)
#define IAJGHGLMJGD__CCTOR_OFFSET UNITYSDK_OFFSET(0xD019B50)
#define IAJGHGLMJGD__CTOR_OFFSET UNITYSDK_OFFSET(0xD019BC0)

inline static constexpr unsigned int IAJGHGLMJGD_TypeDefinitionIndex = 42075;

class IAJGHGLMJGD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x117; // 0x0
	::System::Int32 JHOAGAIBBCA; // 0x20
	::System::UInt32 FALENBBNKJE; // 0x24
	::CLNGCEKLOPD NHGFPDNFFGN; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAJGHGLMJGD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJGHGLMJGD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJGHGLMJGD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJGHGLMJGD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::CLNGCEKLOPD PKJFKJPKLLP, ::System::Int32 MMACIALJHBG, ::System::UInt32 HMNANDCLLKL)
	{
		return ((::System::Void(*)(::PVOID, ::CLNGCEKLOPD, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + IAJGHGLMJGD_PJPMNEMEHCJ_OFFSET))(this, PKJFKJPKLLP, MMACIALJHBG, HMNANDCLLKL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJGHGLMJGD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJGHGLMJGD_DDIGBPNLHBD_OFFSET))(this);
	}
};
