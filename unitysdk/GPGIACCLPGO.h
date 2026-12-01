#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JHIFKIAAKPJ.h"

class CMKOLILCPGJ;
class PEGDCPBBFHD;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

#define GPGIACCLPGO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x178A12D0)
#define GPGIACCLPGO_BDBFKLJELIB_OFFSET UNITYSDK_OFFSET(0x178A0D90)
#define GPGIACCLPGO_BJLFNGLHIOH_OFFSET UNITYSDK_OFFSET(0x178A14E0)
#define GPGIACCLPGO_GLIHDCAMIJO_OFFSET UNITYSDK_OFFSET(0x178A0F50)
#define GPGIACCLPGO_HGHLCCNNIFI_OFFSET UNITYSDK_OFFSET(0x178A1210)
#define GPGIACCLPGO_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x178A1010)
#define GPGIACCLPGO_MMFBHPOOPEA_OFFSET UNITYSDK_OFFSET(0x178A0E60)
#define GPGIACCLPGO__CTOR_OFFSET UNITYSDK_OFFSET(0x178A15B0)

inline static constexpr unsigned int GPGIACCLPGO_TypeDefinitionIndex = 77686;

class GPGIACCLPGO : public ::System::Object
{
public:
	::System::Collections::Generic::LinkedList_1<::CMKOLILCPGJ*>* BFFHEGGODJI; // 0x10
	::System::Single NJDHJNHINPA; // 0x18
	::System::Int32 DDPOIEOABOB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGIACCLPGO__CTOR_OFFSET))(this);
	}

	::PEGDCPBBFHD* BDBFKLJELIB(::System::Single LAOABNEELKN)
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GPGIACCLPGO_BDBFKLJELIB_OFFSET))(this, LAOABNEELKN);
	}

	::PEGDCPBBFHD* GLIHDCAMIJO(::System::Func_2<::JHIFKIAAKPJ, ::System::Boolean>* IPOHIBIHKFM)
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID, ::System::Func_2<::JHIFKIAAKPJ, ::System::Boolean>*))((::PBYTE)hIl2Cpp + GPGIACCLPGO_GLIHDCAMIJO_OFFSET))(this, IPOHIBIHKFM);
	}

	::PEGDCPBBFHD* MMFBHPOOPEA(::System::Func_2<::JHIFKIAAKPJ, ::System::Boolean>* IPOHIBIHKFM)
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID, ::System::Func_2<::JHIFKIAAKPJ, ::System::Boolean>*))((::PBYTE)hIl2Cpp + GPGIACCLPGO_MMFBHPOOPEA_OFFSET))(this, IPOHIBIHKFM);
	}

	::System::Boolean KCMAMALMCLA(::PEGDCPBBFHD* HLNCPHGCEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::PEGDCPBBFHD*))((::PBYTE)hIl2Cpp + GPGIACCLPGO_KCMAMALMCLA_OFFSET))(this, HLNCPHGCEDL);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GPGIACCLPGO_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Collections::Generic::LinkedListNode_1<::CMKOLILCPGJ*>* BJLFNGLHIOH(::System::Collections::Generic::LinkedListNode_1<::CMKOLILCPGJ*>* HJONGEBNAHE)
	{
		return ((::System::Collections::Generic::LinkedListNode_1<::CMKOLILCPGJ*>*(*)(::PVOID, ::System::Collections::Generic::LinkedListNode_1<::CMKOLILCPGJ*>*))((::PBYTE)hIl2Cpp + GPGIACCLPGO_BJLFNGLHIOH_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Collections::Generic::LinkedListNode_1<::CMKOLILCPGJ*>* HGHLCCNNIFI(::PEGDCPBBFHD* HLNCPHGCEDL)
	{
		return ((::System::Collections::Generic::LinkedListNode_1<::CMKOLILCPGJ*>*(*)(::PVOID, ::PEGDCPBBFHD*))((::PBYTE)hIl2Cpp + GPGIACCLPGO_HGHLCCNNIFI_OFFSET))(this, HLNCPHGCEDL);
	}
};
