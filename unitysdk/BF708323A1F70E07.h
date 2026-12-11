#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceExpressionShaderKind.h"
#include "unitysdk/miHoYo/HYG/FaceExpressionSide.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BF708323A1F70E07_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x8C53EC0)
#define BF708323A1F70E07_E47D68866814FB3A_OFFSET UNITYSDK_OFFSET(0x8C52F70)
#define BF708323A1F70E07_E4AA485F0F48EB7A_OFFSET UNITYSDK_OFFSET(0x8C55950)
#define BF708323A1F70E07_E4BEF766E43C37E9_OFFSET UNITYSDK_OFFSET(0x8C52E90)
#define BF708323A1F70E07_EB1561D14D7F9256_OFFSET UNITYSDK_OFFSET(0x8C52DC0)
#define BF708323A1F70E07_F357FFB7129DDF62_OFFSET UNITYSDK_OFFSET(0x8C54370)
#define BF708323A1F70E07_F6F0B52B9E168939_OFFSET UNITYSDK_OFFSET(0x8C55350)
#define BF708323A1F70E07_F8F8A0D0E3C50EBF_OFFSET UNITYSDK_OFFSET(0x8C54200)
#define BF708323A1F70E07_FD466F201C3B52B4_OFFSET UNITYSDK_OFFSET(0x8C55720)
#define BF708323A1F70E07__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C54620)

inline static constexpr unsigned int BF708323A1F70E07_TypeDefinitionIndex = 2128;

class BF708323A1F70E07 : public ::System::Object
{
public:
	static ::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*>** StaticGet_AA04EF723E883A57()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x7478, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>** StaticGet_BBB31EB3036CA0D7()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x7480, 2);
	}
	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>** StaticGet_F9AB63EC075A18C1()
	{
		return (::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x7488, 2);
	}
	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>** StaticGet_E01D9DBD4C9DE12A()
	{
		return (::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x7490, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::String*>** StaticGet_ACB9E3B315AFB38F()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x7498, 2);
	}
	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>** StaticGet_A2E3DB1C7030FE1E()
	{
		return (::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x74A0, 2);
	}
	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>** StaticGet_A1AD2D06C87C1D08()
	{
		return (::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x74A8, 2);
	}
	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>** StaticGet_AFFA09959BE6F002()
	{
		return (::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BF708323A1F70E07_TypeDefinitionIndex)->GetStaticField(0x74B0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF708323A1F70E07__CCTOR_OFFSET))();
	}

	static ::System::Int64 EB1561D14D7F9256(::miHoYo::HYG::FaceExpressionShaderKind E5BF7136563FAB18, ::miHoYo::HYG::FaceExpressionSide A2135811BC9278BD, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Int64(*)(::miHoYo::HYG::FaceExpressionShaderKind, ::miHoYo::HYG::FaceExpressionSide, ::System::Int32))((::PBYTE)hIl2Cpp + BF708323A1F70E07_EB1561D14D7F9256_OFFSET))(E5BF7136563FAB18, A2135811BC9278BD, A49D34EC4D431153);
	}

	static ::miHoYo::HYG::FaceExpressionSide E4BEF766E43C37E9(::System::String* B001364A419704FF)
	{
		return ((::miHoYo::HYG::FaceExpressionSide(*)(::System::String*))((::PBYTE)hIl2Cpp + BF708323A1F70E07_E4BEF766E43C37E9_OFFSET))(B001364A419704FF);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>* E47D68866814FB3A()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>*(*)())((::PBYTE)hIl2Cpp + BF708323A1F70E07_E47D68866814FB3A_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::String*>* F357FFB7129DDF62()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + BF708323A1F70E07_F357FFB7129DDF62_OFFSET))();
	}

	static ::System::Void F8F8A0D0E3C50EBF(::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>* EF30CD605774051C, ::miHoYo::HYG::FaceExpressionShaderKind E5BF7136563FAB18, ::System::String* B001364A419704FF, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>*, ::miHoYo::HYG::FaceExpressionShaderKind, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BF708323A1F70E07_F8F8A0D0E3C50EBF_OFFSET))(EF30CD605774051C, E5BF7136563FAB18, B001364A419704FF, A49D34EC4D431153);
	}

	static ::System::Void A2A07009606FEC3C(::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>* EF30CD605774051C, ::miHoYo::HYG::FaceExpressionShaderKind E5BF7136563FAB18, ::miHoYo::HYG::FaceExpressionSide A2135811BC9278BD, ::System::Int32 A49D34EC4D431153, ::System::String* B001364A419704FF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::String*>*>*, ::miHoYo::HYG::FaceExpressionShaderKind, ::miHoYo::HYG::FaceExpressionSide, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + BF708323A1F70E07_A2A07009606FEC3C_OFFSET))(EF30CD605774051C, E5BF7136563FAB18, A2135811BC9278BD, A49D34EC4D431153, B001364A419704FF);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* F6F0B52B9E168939(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* FB7E3A88246FD4A5)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*(*)(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BF708323A1F70E07_F6F0B52B9E168939_OFFSET))(FB7E3A88246FD4A5);
	}

	static ::System::Boolean FD466F201C3B52B4(::miHoYo::HYG::FaceExpressionShaderKind E5BF7136563FAB18, ::miHoYo::HYG::FaceExpressionSide A2135811BC9278BD, ::System::Int32 A49D34EC4D431153, ::System::String*& B001364A419704FF)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::FaceExpressionShaderKind, ::miHoYo::HYG::FaceExpressionSide, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BF708323A1F70E07_FD466F201C3B52B4_OFFSET))(E5BF7136563FAB18, A2135811BC9278BD, A49D34EC4D431153, B001364A419704FF);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* E4AA485F0F48EB7A(::miHoYo::HYG::FaceExpressionShaderKind E5BF7136563FAB18, ::miHoYo::HYG::FaceExpressionSide A2135811BC9278BD, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::miHoYo::HYG::FaceExpressionShaderKind, ::miHoYo::HYG::FaceExpressionSide, ::System::Int32))((::PBYTE)hIl2Cpp + BF708323A1F70E07_E4AA485F0F48EB7A_OFFSET))(E5BF7136563FAB18, A2135811BC9278BD, A49D34EC4D431153);
	}
};
