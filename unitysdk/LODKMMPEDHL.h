#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define LODKMMPEDHL_BGAIJNCMOIC_OFFSET UNITYSDK_OFFSET(0x16915F00)
#define LODKMMPEDHL_HFBCHLEHCIM_OFFSET UNITYSDK_OFFSET(0x16915E30)
#define LODKMMPEDHL_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x16915710)
#define LODKMMPEDHL_HJCNBNMLMOL_OFFSET UNITYSDK_OFFSET(0x169158A0)
#define LODKMMPEDHL_KIDGMGIIHEG_OFFSET UNITYSDK_OFFSET(0x16915670)
#define LODKMMPEDHL_LBIIBDNMFEG_OFFSET UNITYSDK_OFFSET(0x16915930)
#define LODKMMPEDHL_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x16915B10)
#define LODKMMPEDHL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16915CF0)
#define LODKMMPEDHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x169155A0)
#define LODKMMPEDHL__CTOR_OFFSET UNITYSDK_OFFSET(0x16915590)

inline static constexpr unsigned int LODKMMPEDHL_TypeDefinitionIndex = 88124;

class LODKMMPEDHL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Queue_1<::LODKMMPEDHL*>** StaticGet_AMABFACICGN()
	{
		return (::System::Collections::Generic::Queue_1<::LODKMMPEDHL*>**)Il2CppClass::FromTypeDefinitionIndex(LODKMMPEDHL_TypeDefinitionIndex)->GetStaticField(0x4B650);
	}
	static ::Il2CppArray<::System::Byte>** StaticGet_OJABGPNOMCB()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(LODKMMPEDHL_TypeDefinitionIndex)->GetStaticField(0x4B658);
	}
	::Il2CppArray<::System::Byte>* KLGMLKGAJCD; // 0x10
	::System::Boolean EDPGEAIBFEI; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 LHCBBLIBCLL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODKMMPEDHL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LODKMMPEDHL__CCTOR_OFFSET))();
	}

	::System::Void KIDGMGIIHEG(::Il2CppArray<::System::Byte>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LODKMMPEDHL_KIDGMGIIHEG_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void HGIACFPEPKO(::LODKMMPEDHL* EIPIDIJDGME)
	{
		return ((::System::Void(*)(::LODKMMPEDHL*))((::PBYTE)hIl2Cpp + LODKMMPEDHL_HGIACFPEPKO_OFFSET))(EIPIDIJDGME);
	}

	::Il2CppArray<::System::Byte>* HJCNBNMLMOL()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODKMMPEDHL_HJCNBNMLMOL_OFFSET))(this);
	}

	::System::Boolean LBIIBDNMFEG(::System::Int32 BBDMNCGNJMI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LODKMMPEDHL_LBIIBDNMFEG_OFFSET))(this, BBDMNCGNJMI);
	}

	static ::LODKMMPEDHL* LKFGEHPMPCB()
	{
		return ((::LODKMMPEDHL*(*)())((::PBYTE)hIl2Cpp + LODKMMPEDHL_LKFGEHPMPCB_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODKMMPEDHL_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::Void HFBCHLEHCIM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LODKMMPEDHL_HFBCHLEHCIM_OFFSET))();
	}

	::Il2CppArray<::System::Byte>* BGAIJNCMOIC()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODKMMPEDHL_BGAIJNCMOIC_OFFSET))(this);
	}
};
