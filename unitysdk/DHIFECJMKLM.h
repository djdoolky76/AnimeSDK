#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DHIFECJMKLM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19646710)
#define DHIFECJMKLM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19646CD0)
#define DHIFECJMKLM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x196467E0)
#define DHIFECJMKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x19646BE0)

inline static constexpr unsigned int DHIFECJMKLM_TypeDefinitionIndex = 86069;

class DHIFECJMKLM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::KELKHOPINGK_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>* ABLDFEACLBK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHIFECJMKLM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHIFECJMKLM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DHIFECJMKLM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHIFECJMKLM_BNAEBGCGAEL_OFFSET))(this);
	}
};
