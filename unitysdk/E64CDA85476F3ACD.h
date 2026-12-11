#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnTagClassifyCfg.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E64CDA85476F3ACD_B79505848308A11D_1_OFFSET UNITYSDK_OFFSET(0xC13B1E0)
#define E64CDA85476F3ACD_B79505848308A11D_OFFSET UNITYSDK_OFFSET(0xC13A980)
#define E64CDA85476F3ACD_F201E243223F146B_OFFSET UNITYSDK_OFFSET(0xC13AEC0)
#define E64CDA85476F3ACD_FA203F7C176D204C_OFFSET UNITYSDK_OFFSET(0xC13B790)
#define E64CDA85476F3ACD__CCTOR_OFFSET UNITYSDK_OFFSET(0xC13BCD0)

inline static constexpr unsigned int E64CDA85476F3ACD_TypeDefinitionIndex = 11696;

class E64CDA85476F3ACD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet_EA8CE647E69F8939()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(E64CDA85476F3ACD_TypeDefinitionIndex)->GetStaticField(0xED10, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet_FF0977B36A727B9A()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(E64CDA85476F3ACD_TypeDefinitionIndex)->GetStaticField(0xED18, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E64CDA85476F3ACD__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* B79505848308A11D(::System::String* AF861BD530DB4C30)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + E64CDA85476F3ACD_B79505848308A11D_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* B79505848308A11D_1(::System::Int32 FB4EDC6B2896DBEC)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + E64CDA85476F3ACD_B79505848308A11D_1_OFFSET))(FB4EDC6B2896DBEC);
	}

	static ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg FA203F7C176D204C(::System::UInt32 F6551991E808B202)
	{
		return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E64CDA85476F3ACD_FA203F7C176D204C_OFFSET))(F6551991E808B202);
	}

	static ::System::UInt32 F201E243223F146B(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg A8BA3DF72DCA74F3)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg))((::PBYTE)hIl2Cpp + E64CDA85476F3ACD_F201E243223F146B_OFFSET))(A8BA3DF72DCA74F3);
	}
};
