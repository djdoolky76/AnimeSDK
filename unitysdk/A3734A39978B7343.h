#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG { class ConsiderationTemplateConfig; }

#define A3734A39978B7343_A0F633CBD250F8F2_OFFSET UNITYSDK_OFFSET(0x9D99D00)
#define A3734A39978B7343_BE3D35EB3F6771E6_OFFSET UNITYSDK_OFFSET(0x9D9A6C0)
#define A3734A39978B7343_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x9D9A4C0)
#define A3734A39978B7343_FC8976F0B7071403_OFFSET UNITYSDK_OFFSET(0x9D99FD0)
#define A3734A39978B7343__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D9A3B0)

inline static constexpr unsigned int A3734A39978B7343_TypeDefinitionIndex = 22996;

class A3734A39978B7343 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Byte>*>** StaticGet_B55CB0B5E341250C()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Byte>*>**)Il2CppClass::FromTypeDefinitionIndex(A3734A39978B7343_TypeDefinitionIndex)->GetStaticField(0x9228, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_AF574497C5D470B5()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A3734A39978B7343_TypeDefinitionIndex)->GetStaticField(0x9230, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ConsiderationTemplateConfig*>** StaticGet_E8A7496CE69CA9BB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ConsiderationTemplateConfig*>**)Il2CppClass::FromTypeDefinitionIndex(A3734A39978B7343_TypeDefinitionIndex)->GetStaticField(0x9238, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A3734A39978B7343__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>* A0F633CBD250F8F2(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + A3734A39978B7343_A0F633CBD250F8F2_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A3734A39978B7343_F9F7B2FD87445509_OFFSET))();
	}

	static ::miHoYo::HYG::ConsiderationTemplateConfig* FC8976F0B7071403(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::ConsiderationTemplateConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + A3734A39978B7343_FC8976F0B7071403_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void BE3D35EB3F6771E6(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::ConsiderationTemplateConfig* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::ConsiderationTemplateConfig*))((::PBYTE)hIl2Cpp + A3734A39978B7343_BE3D35EB3F6771E6_OFFSET))(F3750C4E81B54C2E, A9FF222B598023D1);
	}
};
