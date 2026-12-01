#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICBNLALOJL;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HKDBOOFPOJF_PINBDDKKEIC_ILIFILDGKDD_OFFSET UNITYSDK_OFFSET(0x188C8A40)
#define HKDBOOFPOJF_PINBDDKKEIC__CTOR_OFFSET UNITYSDK_OFFSET(0x188C8A30)

inline static constexpr unsigned int HKDBOOFPOJF_PINBDDKKEIC_TypeDefinitionIndex = 54269;

class HKDBOOFPOJF_PINBDDKKEIC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KICBNLALOJL*>* FCLDJLNPFGE; // 0x10
	::System::Collections::Generic::List_1<::KICBNLALOJL*>* PFJBCPLGAEG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDBOOFPOJF_PINBDDKKEIC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::KICBNLALOJL*>* ILIFILDGKDD()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::KICBNLALOJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDBOOFPOJF_PINBDDKKEIC_ILIFILDGKDD_OFFSET))(this);
	}
};
