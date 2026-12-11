#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class ReplaceSceneEntityNotify; }
namespace Proto { class SelfEnterSceneNotify; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BD744FE0B4B1D948_A64182CB86100E4A_OFFSET UNITYSDK_OFFSET(0xAE67920)
#define BD744FE0B4B1D948_B12EAD88B6FD769E_OFFSET UNITYSDK_OFFSET(0xAE67840)
#define BD744FE0B4B1D948_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xAE67440)
#define BD744FE0B4B1D948_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xAE67450)
#define BD744FE0B4B1D948_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xAE67030)
#define BD744FE0B4B1D948_E034A0AFF310773A_OFFSET UNITYSDK_OFFSET(0xAE679F0)
#define BD744FE0B4B1D948_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xAE66F80)
#define BD744FE0B4B1D948_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xAE675A0)
#define BD744FE0B4B1D948_EE10F0131714221D_OFFSET UNITYSDK_OFFSET(0xAE66C60)
#define BD744FE0B4B1D948_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xAE66F90)
#define BD744FE0B4B1D948_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xAE679E0)
#define BD744FE0B4B1D948_F5B7277E3B306F3B_OFFSET UNITYSDK_OFFSET(0xAE66D20)
#define BD744FE0B4B1D948_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAE66ED0)
#define BD744FE0B4B1D948__CTOR_OFFSET UNITYSDK_OFFSET(0xAE67390)

inline static constexpr unsigned int BD744FE0B4B1D948_TypeDefinitionIndex = 5498;

class BD744FE0B4B1D948 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* BA602F3620F9D0A1; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* AC51416BD1004C4E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948__CTOR_OFFSET))(this);
	}

	::System::Void EE10F0131714221D(::Proto::ReplaceSceneEntityNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ReplaceSceneEntityNotify*))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_EE10F0131714221D_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void F5B7277E3B306F3B(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* F2ADE7643E8DDD46)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_F5B7277E3B306F3B_OFFSET))(this, F2ADE7643E8DDD46);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_E84542482F940AEF_OFFSET))(this);
	}

	::System::Boolean B12EAD88B6FD769E(::System::UInt32 AFE62749BAE3A5C6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_B12EAD88B6FD769E_OFFSET))(this, AFE62749BAE3A5C6);
	}

	::System::Void A64182CB86100E4A(::Proto::SelfEnterSceneNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_A64182CB86100E4A_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* E034A0AFF310773A()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD744FE0B4B1D948_E034A0AFF310773A_OFFSET))(this);
	}
};
