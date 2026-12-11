#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A30CD87095EDE666.h"
#include "unitysdk/E67EF434AD6936A8.h"
#include "unitysdk/miHoYo/HYG/TransformType.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }

#define BF2A05F07C54F64F_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC6BC8D0)
#define BF2A05F07C54F64F_A3CFD906C7144E92_OFFSET UNITYSDK_OFFSET(0xC6BC220)
#define BF2A05F07C54F64F_AA1474C9F2220A4A_OFFSET UNITYSDK_OFFSET(0xC6BC660)
#define BF2A05F07C54F64F_AAF3235C2D61ED23_OFFSET UNITYSDK_OFFSET(0xC6BC810)
#define BF2A05F07C54F64F_B7BE94037ED0A00F_OFFSET UNITYSDK_OFFSET(0xC6BCA10)
#define BF2A05F07C54F64F_B9DC2BBB9BE40598_OFFSET UNITYSDK_OFFSET(0xC6BC800)
#define BF2A05F07C54F64F_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC6BC400)
#define BF2A05F07C54F64F_F92CA7450B1E2740_OFFSET UNITYSDK_OFFSET(0xC6BC1F0)
#define BF2A05F07C54F64F__CTOR_OFFSET UNITYSDK_OFFSET(0xC6BC410)

inline static constexpr unsigned int BF2A05F07C54F64F_TypeDefinitionIndex = 13803;

class BF2A05F07C54F64F : public ::A30CD87095EDE666
{
public:
	::Il2CppArray<::E67EF434AD6936A8>* BBCFB02E0566F480; // 0x30
	::miHoYo::HYG::TransformType A5C16300D0094EB4; // 0x38

	::System::Void _ctor(::miHoYo::HYG::TransformType E84D65222E341EB0, ::Il2CppArray<::System::Int32>* F21CF276838F056C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TransformType, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F__CTOR_OFFSET))(this, E84D65222E341EB0, F21CF276838F056C);
	}

	::System::Void F92CA7450B1E2740(::UnityEngine::Vector4 BB578268137759BE, ::System::Span_1<::System::Byte> E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_F92CA7450B1E2740_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A3CFD906C7144E92(::UnityEngine::Matrix4x4 E8AC153CDB4AE204, ::UnityEngine::Matrix4x4 A85A1879C479EEA5, ::System::Span_1<::System::Byte> F846B53F2831829D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_A3CFD906C7144E92_OFFSET))(this, E8AC153CDB4AE204, A85A1879C479EEA5, F846B53F2831829D);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::Void AA1474C9F2220A4A(::UnityEngine::Vector4 FC2514EA7C7DBD31, ::System::Span_1<::System::Byte> F846B53F2831829D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_AA1474C9F2220A4A_OFFSET))(this, FC2514EA7C7DBD31, F846B53F2831829D);
	}

	::Il2CppArray<::E67EF434AD6936A8>* B9DC2BBB9BE40598()
	{
		return ((::Il2CppArray<::E67EF434AD6936A8>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_B9DC2BBB9BE40598_OFFSET))(this);
	}

	::System::IntPtr AAF3235C2D61ED23()
	{
		return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_AAF3235C2D61ED23_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::IntPtr B7BE94037ED0A00F()
	{
		return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2A05F07C54F64F_B7BE94037ED0A00F_OFFSET))(this);
	}
};
