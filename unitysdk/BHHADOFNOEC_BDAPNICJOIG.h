#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define BHHADOFNOEC_BDAPNICJOIG_MIBDBOALHMO_OFFSET UNITYSDK_OFFSET(0x1845D490)
#define BHHADOFNOEC_BDAPNICJOIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1845D480)

inline static constexpr unsigned int BHHADOFNOEC_BDAPNICJOIG_TypeDefinitionIndex = 91831;

class BHHADOFNOEC_BDAPNICJOIG : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* AEGJIFOJKIG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC_BDAPNICJOIG__CTOR_OFFSET))(this);
	}

	::System::Boolean MIBDBOALHMO(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC_BDAPNICJOIG_MIBDBOALHMO_OFFSET))(this, CLNKAKKJGIA);
	}
};
