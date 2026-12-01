#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataAliveType.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/PGMDLKMPJCB_NLKGHFCMLEF.h"

namespace MoleMole::HollowChessboard { class SceneAnimRenderSection; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CNKGPNHLKBH_AEBNNKJGDCP_OFFSET UNITYSDK_OFFSET(0x191D9E30)
#define CNKGPNHLKBH_APAHIEFLFOC_OFFSET UNITYSDK_OFFSET(0x191D9690)
#define CNKGPNHLKBH_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x191D95C0)
#define CNKGPNHLKBH_EDMGMPMKDGH_OFFSET UNITYSDK_OFFSET(0x191D9080)
#define CNKGPNHLKBH_IFNCCLKMBMB_OFFSET UNITYSDK_OFFSET(0x191D9090)
#define CNKGPNHLKBH_JEOAAPEKADN_OFFSET UNITYSDK_OFFSET(0x191D9130)
#define CNKGPNHLKBH_MBNCNHNIOOB_OFFSET UNITYSDK_OFFSET(0x191D9470)
#define CNKGPNHLKBH_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x191DA220)
#define CNKGPNHLKBH_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x191D90A0)
#define CNKGPNHLKBH__CTOR_OFFSET UNITYSDK_OFFSET(0x191D9040)

inline static constexpr unsigned int CNKGPNHLKBH_TypeDefinitionIndex = 43268;

class CNKGPNHLKBH
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>* FKKIGBMCAHD; // 0x28
	::MoleMole::HollowChessboard::RenderDataHandle LHJDJFIEPFD; // 0x30
	::System::Nullable_1<::MoleMole::HollowChessboard::RenderDataAliveType> AGHNAECANMM; // 0x40

	::System::Void _ctor(::MoleMole::HollowChessboard::SceneAnimRenderSection* PHLAHGKEFEA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::SceneAnimRenderSection*))((::PBYTE)hIl2Cpp + CNKGPNHLKBH__CTOR_OFFSET))(this, PHLAHGKEFEA);
	}

	::System::Boolean EDMGMPMKDGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_EDMGMPMKDGH_OFFSET))(this);
	}

	::System::Boolean IFNCCLKMBMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_IFNCCLKMBMB_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_PCNFEKCBABM_OFFSET))(this);
	}

	::PGMDLKMPJCB_NLKGHFCMLEF APAHIEFLFOC()
	{
		return ((::PGMDLKMPJCB_NLKGHFCMLEF(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_APAHIEFLFOC_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void AEBNNKJGDCP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_AEBNNKJGDCP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean JEOAAPEKADN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_JEOAAPEKADN_OFFSET))(this);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void MBNCNHNIOOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKGPNHLKBH_MBNCNHNIOOB_OFFSET))(this);
	}
};
