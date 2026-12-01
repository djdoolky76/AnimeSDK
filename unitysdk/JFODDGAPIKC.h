#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAIMDEDKGML.h"
#include "unitysdk/System/ValueTuple_2.h"

class CCMDLPJAHIE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFODDGAPIKC_CFLDPCLNGIE_OFFSET UNITYSDK_OFFSET(0x18EF6980)
#define JFODDGAPIKC_DBACBKBDFJD_OFFSET UNITYSDK_OFFSET(0x18EF5D30)
#define JFODDGAPIKC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18EF5C40)
#define JFODDGAPIKC_KOONGGGILHO_OFFSET UNITYSDK_OFFSET(0x18EF5F00)
#define JFODDGAPIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF5B50)

inline static constexpr unsigned int JFODDGAPIKC_TypeDefinitionIndex = 60212;

class JFODDGAPIKC : public ::HAIMDEDKGML
{
public:
	::Il2CppArray<::System::Char>* NKFHGOCBJJL; // 0x28
	::System::Collections::Generic::List_1<::Il2CppArray<::System::Int32>*>* OOGMIDPJFGA; // 0x30
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*>* IGANLEEJLMO; // 0x38
	::Il2CppArray<::System::String*>* LPKHHDAKPKF; // 0x40
	::System::Int32 AIIHDKIMKGG; // 0x48
	::System::Int32 IPLDAFFNOGF; // 0x4C
	::System::Int32 IEIEHJOKNKL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFODDGAPIKC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::CCMDLPJAHIE* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::CCMDLPJAHIE*))((::PBYTE)hIl2Cpp + JFODDGAPIKC_KBMCCJFGBFI_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Int32 CFLDPCLNGIE(::System::String* HELNPEIGCPP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JFODDGAPIKC_CFLDPCLNGIE_OFFSET))(this, HELNPEIGCPP);
	}

	::System::Void KOONGGGILHO(::System::String* EPNAMAKLGFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JFODDGAPIKC_KOONGGGILHO_OFFSET))(this, EPNAMAKLGFC);
	}

	::System::Void DBACBKBDFJD(::System::String* MHCLIKPDFHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JFODDGAPIKC_DBACBKBDFJD_OFFSET))(this, MHCLIKPDFHN);
	}
};
