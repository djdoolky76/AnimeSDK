#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class ONKNDAIEJAP;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIEEDDDECJE_ELLIPADNEOO_OFFSET UNITYSDK_OFFSET(0x14EB8020)
#define NIEEDDDECJE_EPEJNGPIKMK_OFFSET UNITYSDK_OFFSET(0x14EB7F70)
#define NIEEDDDECJE_JJPGKEOAGFJ_OFFSET UNITYSDK_OFFSET(0x14EB83B0)
#define NIEEDDDECJE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB7F20)

inline static constexpr unsigned int NIEEDDDECJE_TypeDefinitionIndex = 81800;

class NIEEDDDECJE : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* OGDPCBMACLE; // 0x10
	::System::Collections::Generic::List_1<::ONKNDAIEJAP*>* PKADHHMAFAJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEEDDDECJE__CTOR_OFFSET))(this);
	}

	::System::Void EPEJNGPIKMK(::System::Collections::Generic::List_1<::ONKNDAIEJAP*>* OLMJFMHBONI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ONKNDAIEJAP*>*))((::PBYTE)hIl2Cpp + NIEEDDDECJE_EPEJNGPIKMK_OFFSET))(this, OLMJFMHBONI);
	}

	::System::Void ELLIPADNEOO(::System::Boolean MDDBIPONGBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIEEDDDECJE_ELLIPADNEOO_OFFSET))(this, MDDBIPONGBA);
	}

	::System::Void JJPGKEOAGFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEEDDDECJE_JJPGKEOAGFJ_OFFSET))(this);
	}
};
