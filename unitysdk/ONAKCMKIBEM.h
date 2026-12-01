#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }
namespace System::Reflection { class TypeInfo; }

#define ONAKCMKIBEM_AMKKHKPEJPH_OFFSET UNITYSDK_OFFSET(0x1EC9F2A0)
#define ONAKCMKIBEM_BDJNEJAIOHB_OFFSET UNITYSDK_OFFSET(0x1EC9F260)
#define ONAKCMKIBEM_EBLKDDBPGDE_OFFSET UNITYSDK_OFFSET(0x1EC9F490)
#define ONAKCMKIBEM_ELBCAJDFGHG_OFFSET UNITYSDK_OFFSET(0x1EC9F230)
#define ONAKCMKIBEM_HHLNPCIHNKN_OFFSET UNITYSDK_OFFSET(0x1EC9F2D0)
#define ONAKCMKIBEM_IIFCMNGOBAN_OFFSET UNITYSDK_OFFSET(0x1EC9F300)
#define ONAKCMKIBEM_PBHFHOLBGDK_OFFSET UNITYSDK_OFFSET(0x1EC9F460)

inline static constexpr unsigned int ONAKCMKIBEM_TypeDefinitionIndex = 30976;

class ONAKCMKIBEM : public ::System::Object
{
public:
	static ::System::Reflection::MethodInfo* ELBCAJDFGHG(::System::Reflection::PropertyInfo* LKACPIELMAE)
	{
		return ((::System::Reflection::MethodInfo*(*)(::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + ONAKCMKIBEM_ELBCAJDFGHG_OFFSET))(LKACPIELMAE);
	}

	static ::System::Boolean BDJNEJAIOHB(::System::Reflection::TypeInfo* EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::System::Reflection::TypeInfo*))((::PBYTE)hIl2Cpp + ONAKCMKIBEM_BDJNEJAIOHB_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Boolean AMKKHKPEJPH(::System::Reflection::TypeInfo* EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::System::Reflection::TypeInfo*))((::PBYTE)hIl2Cpp + ONAKCMKIBEM_AMKKHKPEJPH_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Reflection::MethodInfo* HHLNPCIHNKN(::System::Reflection::PropertyInfo* LKACPIELMAE)
	{
		return ((::System::Reflection::MethodInfo*(*)(::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + ONAKCMKIBEM_HHLNPCIHNKN_OFFSET))(LKACPIELMAE);
	}

	static ::System::Boolean IIFCMNGOBAN(::System::Reflection::TypeInfo* EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::System::Reflection::TypeInfo*))((::PBYTE)hIl2Cpp + ONAKCMKIBEM_IIFCMNGOBAN_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Boolean PBHFHOLBGDK(::System::Reflection::PropertyInfo* AHHBGLMJFMM)
	{
		return ((::System::Boolean(*)(::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + ONAKCMKIBEM_PBHFHOLBGDK_OFFSET))(AHHBGLMJFMM);
	}

	static ::System::Boolean EBLKDDBPGDE(::System::Reflection::TypeInfo* EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::System::Reflection::TypeInfo*))((::PBYTE)hIl2Cpp + ONAKCMKIBEM_EBLKDDBPGDE_OFFSET))(EDLHIBBHHIK);
	}
};
