#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIEMMMKIJGH;
class JKBFGGEGJBC;
namespace MoleMole { class ZenkovYokaiHenshinSubSystem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKKMCBLJPGH_EBEGNHGANJC_OFFSET UNITYSDK_OFFSET(0x144DEBB0)
#define MKKMCBLJPGH_EPIMKJBMMJL_OFFSET UNITYSDK_OFFSET(0x144DEC60)
#define MKKMCBLJPGH_LHKNFPFHHEN_OFFSET UNITYSDK_OFFSET(0x144DEC00)
#define MKKMCBLJPGH_NDCDFADHHOB_OFFSET UNITYSDK_OFFSET(0x144DE600)
#define MKKMCBLJPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x144DE560)

inline static constexpr unsigned int MKKMCBLJPGH_TypeDefinitionIndex = 61175;

class MKKMCBLJPGH : public ::System::Object
{
public:
	// static const ::System::Int32 FGIAMEBNEEK = 0x4; // 0x0
	::MoleMole::ZenkovYokaiHenshinSubSystem* PFCAMBNAMNK; // 0x10
	::BIEMMMKIJGH* JEILMKFACPA; // 0x18
	::System::Collections::Generic::List_1<::JKBFGGEGJBC*>* JPGPJONAOLI; // 0x20
	::System::Boolean DKJMCAELDNI; // 0x28

	::System::Void _ctor(::MoleMole::ZenkovYokaiHenshinSubSystem* EBMJLPCGEFG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ZenkovYokaiHenshinSubSystem*))((::PBYTE)hIl2Cpp + MKKMCBLJPGH__CTOR_OFFSET))(this, EBMJLPCGEFG);
	}

	::System::Void EBEGNHGANJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKMCBLJPGH_EBEGNHGANJC_OFFSET))(this);
	}

	::System::Void NDCDFADHHOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKMCBLJPGH_NDCDFADHHOB_OFFSET))(this);
	}

	::BIEMMMKIJGH* LHKNFPFHHEN()
	{
		return ((::BIEMMMKIJGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKMCBLJPGH_LHKNFPFHHEN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JKBFGGEGJBC*>* EPIMKJBMMJL()
	{
		return ((::System::Collections::Generic::List_1<::JKBFGGEGJBC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKMCBLJPGH_EPIMKJBMMJL_OFFSET))(this);
	}
};
