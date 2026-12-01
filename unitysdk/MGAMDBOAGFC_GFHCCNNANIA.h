#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEGDCPBBFHD;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MGAMDBOAGFC_GFHCCNNANIA_JCPDMIPFAHP_OFFSET UNITYSDK_OFFSET(0x1D9F4BC0)
#define MGAMDBOAGFC_GFHCCNNANIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F4BB0)

inline static constexpr unsigned int MGAMDBOAGFC_GFHCCNNANIA_TypeDefinitionIndex = 60730;

class MGAMDBOAGFC_GFHCCNNANIA : public ::System::Object
{
public:
	::System::Func_1<::System::Collections::Generic::IEnumerable_1<::System::Func_1<::PEGDCPBBFHD*>*>*>* EEFGEJLHOKP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_GFHCCNNANIA__CTOR_OFFSET))(this);
	}

	::PEGDCPBBFHD* JCPDMIPFAHP()
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_GFHCCNNANIA_JCPDMIPFAHP_OFFSET))(this);
	}
};
