#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CDPPOBBEAHE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1848A1D0)
#define CDPPOBBEAHE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1848A140)
#define CDPPOBBEAHE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1848A270)
#define CDPPOBBEAHE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1848A040)
#define CDPPOBBEAHE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1848A300)
#define CDPPOBBEAHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1848A0C0)
#define CDPPOBBEAHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1848A130)

inline static constexpr unsigned int CDPPOBBEAHE_TypeDefinitionIndex = 93868;

class CDPPOBBEAHE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB3; // 0x0
	::System::Boolean FIOLOKKBKFD; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDPPOBBEAHE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPPOBBEAHE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPPOBBEAHE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPPOBBEAHE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPPOBBEAHE_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPPOBBEAHE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CDPPOBBEAHE_PJPMNEMEHCJ_OFFSET))(this, KECPIAOGCHC);
	}
};
