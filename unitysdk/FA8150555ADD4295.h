#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/TransformType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

class A30CD87095EDE666;
class B33C6887A3104AA2;
class BRGArchetype;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Shader; }

#define FA8150555ADD4295_A00DB47EC63BA0E7_OFFSET UNITYSDK_OFFSET(0x8BD56C0)
#define FA8150555ADD4295_B8B5D0775E723EC3_OFFSET UNITYSDK_OFFSET(0x8BD41F0)
#define FA8150555ADD4295_BC7CD9A8C78D07B9_OFFSET UNITYSDK_OFFSET(0x8BD4B70)
#define FA8150555ADD4295_BD656DA4318E969C_OFFSET UNITYSDK_OFFSET(0x8BD4B80)
#define FA8150555ADD4295_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8BD5D50)
#define FA8150555ADD4295_E13A0A0E6159B71F_OFFSET UNITYSDK_OFFSET(0x8BD5570)
#define FA8150555ADD4295_E405FB1A461B9E9C_OFFSET UNITYSDK_OFFSET(0x8BD4800)
#define FA8150555ADD4295_EBBE5E01C3318971_OFFSET UNITYSDK_OFFSET(0x8BD45E0)
#define FA8150555ADD4295_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x8BD5800)
#define FA8150555ADD4295_FDCE4BDE067103B6_OFFSET UNITYSDK_OFFSET(0x8BD4D00)
#define FA8150555ADD4295__CTOR_OFFSET UNITYSDK_OFFSET(0x8BD4720)

inline static constexpr unsigned int FA8150555ADD4295_TypeDefinitionIndex = 20747;

class FA8150555ADD4295 : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::UnityEngine::Hash128, ::System::Byte>, ::BRGArchetype*>* BC2AAD5FE56A4618; // 0x18
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Hash128, ::A30CD87095EDE666*>* BF47CC96B0782FA0; // 0x20
	::System::Collections::Generic::List_1<::BRGArchetype*>* BCE91737114B8086; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::B33C6887A3104AA2*>* B7BF4832EB3E3A47; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8150555ADD4295__CTOR_OFFSET))(this);
	}

	::BRGArchetype* B8B5D0775E723EC3(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Byte E9017D0A9196C5F1)
	{
		return ((::BRGArchetype*(*)(::PVOID, ::UnityEngine::Shader*, ::System::Byte))((::PBYTE)hIl2Cpp + FA8150555ADD4295_B8B5D0775E723EC3_OFFSET))(this, F6CD076F48C9FDE8, E9017D0A9196C5F1);
	}

	::BRGArchetype* EBBE5E01C3318971(::UnityEngine::Shader* F6CD076F48C9FDE8, ::UnityEngine::Hash128 B0A2F3A27A3B0B1C, ::System::Byte E9017D0A9196C5F1)
	{
		return ((::BRGArchetype*(*)(::PVOID, ::UnityEngine::Shader*, ::UnityEngine::Hash128, ::System::Byte))((::PBYTE)hIl2Cpp + FA8150555ADD4295_EBBE5E01C3318971_OFFSET))(this, F6CD076F48C9FDE8, B0A2F3A27A3B0B1C, E9017D0A9196C5F1);
	}

	::System::Void BC7CD9A8C78D07B9(::System::Int32 BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA8150555ADD4295_BC7CD9A8C78D07B9_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BD656DA4318E969C(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA8150555ADD4295_BD656DA4318E969C_OFFSET))(this, A36DA081A8D8D37C);
	}

	::B33C6887A3104AA2* FDCE4BDE067103B6(::UnityEngine::Shader* F6CD076F48C9FDE8)
	{
		return ((::B33C6887A3104AA2*(*)(::PVOID, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + FA8150555ADD4295_FDCE4BDE067103B6_OFFSET))(this, F6CD076F48C9FDE8);
	}

	::System::Void E13A0A0E6159B71F(::A30CD87095EDE666* BC6527E05AE34294)
	{
		return ((::System::Void(*)(::PVOID, ::A30CD87095EDE666*))((::PBYTE)hIl2Cpp + FA8150555ADD4295_E13A0A0E6159B71F_OFFSET))(this, BC6527E05AE34294);
	}

	::BRGArchetype* A00DB47EC63BA0E7(::UnityEngine::Renderer* B139C40FA156547E, ::System::Byte E9017D0A9196C5F1)
	{
		return ((::BRGArchetype*(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Byte))((::PBYTE)hIl2Cpp + FA8150555ADD4295_A00DB47EC63BA0E7_OFFSET))(this, B139C40FA156547E, E9017D0A9196C5F1);
	}

	::BRGArchetype* E405FB1A461B9E9C(::miHoYo::HYG::TransformType E84D65222E341EB0, ::System::ReadOnlySpan_1<::System::Int32> F21CF276838F056C, ::System::Byte E9017D0A9196C5F1)
	{
		return ((::BRGArchetype*(*)(::PVOID, ::miHoYo::HYG::TransformType, ::System::ReadOnlySpan_1<::System::Int32>, ::System::Byte))((::PBYTE)hIl2Cpp + FA8150555ADD4295_E405FB1A461B9E9C_OFFSET))(this, E84D65222E341EB0, F21CF276838F056C, E9017D0A9196C5F1);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8150555ADD4295_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8150555ADD4295_E01ABC239F0E88C1_OFFSET))(this);
	}
};
