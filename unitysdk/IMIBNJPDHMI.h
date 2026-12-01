#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NEHLNMAHOPM;
namespace System { class Action; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMIBNJPDHMI_BDIKCKEEJMO_OFFSET UNITYSDK_OFFSET(0x158B9220)
#define IMIBNJPDHMI_BOBFCIHHLHM_OFFSET UNITYSDK_OFFSET(0x158B9090)
#define IMIBNJPDHMI_CIHMIKMDLGO_OFFSET UNITYSDK_OFFSET(0x158B91D0)
#define IMIBNJPDHMI_DOMIBICMALG_OFFSET UNITYSDK_OFFSET(0x158B92D0)
#define IMIBNJPDHMI_EBMDIJCKDPC_OFFSET UNITYSDK_OFFSET(0x158B92B0)
#define IMIBNJPDHMI_ECMNNEOCPLN_OFFSET UNITYSDK_OFFSET(0x158B9360)
#define IMIBNJPDHMI_FCGDFOLKGFB_OFFSET UNITYSDK_OFFSET(0x158B9150)
#define IMIBNJPDHMI_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x158B90C0)
#define IMIBNJPDHMI_LGCGHCIFFGH_OFFSET UNITYSDK_OFFSET(0x158B92C0)
#define IMIBNJPDHMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x158B9030)
#define IMIBNJPDHMI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x158B8FD0)
#define IMIBNJPDHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x158B8FB0)

inline static constexpr unsigned int IMIBNJPDHMI_TypeDefinitionIndex = 11379;

class IMIBNJPDHMI : public ::System::Object
{
public:
	static ::IMIBNJPDHMI** StaticGet_PAJFIBDFCFJ()
	{
		return (::IMIBNJPDHMI**)Il2CppClass::FromTypeDefinitionIndex(IMIBNJPDHMI_TypeDefinitionIndex)->GetStaticField(0x7690);
	}
	::System::Action* NENBLDPKCON; // 0x10
	::Il2CppArray<::NEHLNMAHOPM*>* KNIOBDPAFPI; // 0x18
	::System::Collections::Generic::List_1<::System::Type*>* FALFODDJIBD; // 0x20
	::System::Int32 _JLMBKGOHBIB_k__BackingField; // 0x28
	::System::Boolean _AGPGGHECNJN_k__BackingField; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 KAJABFAJJOO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIBNJPDHMI__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Collections::Generic::List_1<::System::Type*>* GBIEFMPMCNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Type*>*))((::PBYTE)hIl2Cpp + IMIBNJPDHMI__CTOR_1_OFFSET))(this, GBIEFMPMCNN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMIBNJPDHMI__CCTOR_OFFSET))();
	}

	::System::Void BOBFCIHHLHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_BOBFCIHHLHM_OFFSET))(this);
	}

	::System::Single HKMLBGFLMLM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_HKMLBGFLMLM_OFFSET))(this);
	}

	::System::Void CIHMIKMDLGO(::NEHLNMAHOPM* DCBKODBLKJL)
	{
		return ((::System::Void(*)(::PVOID, ::NEHLNMAHOPM*))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_CIHMIKMDLGO_OFFSET))(this, DCBKODBLKJL);
	}

	::System::Int32 FCGDFOLKGFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_FCGDFOLKGFB_OFFSET))(this);
	}

	::System::Void BDIKCKEEJMO(::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_BDIKCKEEJMO_OFFSET))(this, IBMFCDDPEBO);
	}

	::System::Int32 EBMDIJCKDPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_EBMDIJCKDPC_OFFSET))(this);
	}

	::System::Boolean LGCGHCIFFGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_LGCGHCIFFGH_OFFSET))(this);
	}

	::System::Void DOMIBICMALG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_DOMIBICMALG_OFFSET))(this);
	}

	::System::Void ECMNNEOCPLN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMIBNJPDHMI_ECMNNEOCPLN_OFFSET))(this, HNKPIJBBEMN);
	}
};
