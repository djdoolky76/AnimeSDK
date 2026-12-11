#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MethodInfo; }

#define FF0A0A8AF2B4B3F5_A02716E2B31E2288_OFFSET UNITYSDK_OFFSET(0xBE77F00)
#define FF0A0A8AF2B4B3F5_A22F608130EA1F78_OFFSET UNITYSDK_OFFSET(0xBE779B0)
#define FF0A0A8AF2B4B3F5_A96F1B9FDAFA8836_OFFSET UNITYSDK_OFFSET(0xBE780C0)
#define FF0A0A8AF2B4B3F5_BCC146DD2A7E4730_OFFSET UNITYSDK_OFFSET(0xBE77370)
#define FF0A0A8AF2B4B3F5_E8262B4C87AE1852_OFFSET UNITYSDK_OFFSET(0xBE77C10)
#define FF0A0A8AF2B4B3F5_E873240B6D801E67_OFFSET UNITYSDK_OFFSET(0xBE774C0)
#define FF0A0A8AF2B4B3F5__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE78010)

inline static constexpr unsigned int FF0A0A8AF2B4B3F5_TypeDefinitionIndex = 10963;

class FF0A0A8AF2B4B3F5 : public ::System::Object
{
public:
	static ::System::Reflection::MethodInfo** StaticGet_F6C6E7C30F9F3D8F()
	{
		return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(FF0A0A8AF2B4B3F5_TypeDefinitionIndex)->GetStaticField(0xD260, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5__CCTOR_OFFSET))();
	}

	static ::System::Object* BCC146DD2A7E4730(::System::Object* E70D8CE643E328BA)
	{
		return ((::System::Object*(*)(::System::Object*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_BCC146DD2A7E4730_OFFSET))(E70D8CE643E328BA);
	}

	static ::System::Void A22F608130EA1F78(::System::Array* E59ACB20668AB767, ::System::Action_2<::System::Array*, ::Il2CppArray<::System::Int32>*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::System::Array*, ::System::Action_2<::System::Array*, ::Il2CppArray<::System::Int32>*>*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_A22F608130EA1F78_OFFSET))(E59ACB20668AB767, B68FE63E3C4511BA);
	}

	static ::System::Void E8262B4C87AE1852(::System::Object* E70D8CE643E328BA, ::System::Object* AF1149D94F1DBD80, ::System::Type* E9C963B422134C15, ::System::Collections::Generic::IDictionary_2<::System::Object*, ::System::Object*>* F5C23DAD8907DF72, ::System::Reflection::BindingFlags E7C3AA9B05F7F19B, ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Object*, ::System::Object*>*, ::System::Reflection::BindingFlags, ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_E8262B4C87AE1852_OFFSET))(E70D8CE643E328BA, AF1149D94F1DBD80, E9C963B422134C15, F5C23DAD8907DF72, E7C3AA9B05F7F19B, A9381041F1373AA2);
	}

	static ::System::Object* E873240B6D801E67(::System::Object* E70D8CE643E328BA, ::System::Collections::Generic::IDictionary_2<::System::Object*, ::System::Object*>* F5C23DAD8907DF72)
	{
		return ((::System::Object*(*)(::System::Object*, ::System::Collections::Generic::IDictionary_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_E873240B6D801E67_OFFSET))(E70D8CE643E328BA, F5C23DAD8907DF72);
	}

	static ::System::Boolean A02716E2B31E2288(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_A02716E2B31E2288_OFFSET))(F001312809ED3B48);
	}

	static ::System::Void A96F1B9FDAFA8836(::System::Object* E70D8CE643E328BA, ::System::Object* AF1149D94F1DBD80, ::System::Type* E9C963B422134C15, ::System::Collections::Generic::IDictionary_2<::System::Object*, ::System::Object*>* F5C23DAD8907DF72)
	{
		return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + FF0A0A8AF2B4B3F5_A96F1B9FDAFA8836_OFFSET))(E70D8CE643E328BA, AF1149D94F1DBD80, E9C963B422134C15, F5C23DAD8907DF72);
	}
};
