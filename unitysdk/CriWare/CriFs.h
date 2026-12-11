#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIWARE_CRIFS_GETMAXPATHLENGTH_OFFSET UNITYSDK_OFFSET(0xD912E30)
#define CRIWARE_CRIFS_GETNUMBINDS_OFFSET UNITYSDK_OFFSET(0xD92D200)
#define CRIWARE_CRIFS_GETNUMOPENEDFILES_OFFSET UNITYSDK_OFFSET(0xD92D290)
#define CRIWARE_CRIFS_GETNUMUSEDBINDERS_OFFSET UNITYSDK_OFFSET(0xD93A150)
#define CRIWARE_CRIFS_GETNUMUSEDINSTALLERS_OFFSET UNITYSDK_OFFSET(0xD93A030)
#define CRIWARE_CRIFS_GETNUMUSEDLOADERS_OFFSET UNITYSDK_OFFSET(0xD92D320)
#define CRIWARE_CRIFS__CTOR_OFFSET UNITYSDK_OFFSET(0xD939F90)

namespace CriWare
{
	inline static constexpr unsigned int CriFs_TypeDefinitionIndex = 57450;

	class CriFs : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFS__CTOR_OFFSET))(this);
		}

		static ::System::Boolean GetNumUsedLoaders(::System::Int32& A1B480A099F2BE75, ::System::Int32& A0EE8B802E75E72E, ::System::Int32& B78658AAF80688FD)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFS_GETNUMUSEDLOADERS_OFFSET))(A1B480A099F2BE75, A0EE8B802E75E72E, B78658AAF80688FD);
		}

		static ::System::Boolean GetNumUsedInstallers(::System::Int32& A1B480A099F2BE75, ::System::Int32& A0EE8B802E75E72E, ::System::Int32& B78658AAF80688FD)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFS_GETNUMUSEDINSTALLERS_OFFSET))(A1B480A099F2BE75, A0EE8B802E75E72E, B78658AAF80688FD);
		}

		static ::System::Boolean GetNumUsedBinders(::System::Int32& A1B480A099F2BE75, ::System::Int32& A0EE8B802E75E72E, ::System::Int32& B78658AAF80688FD)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFS_GETNUMUSEDBINDERS_OFFSET))(A1B480A099F2BE75, A0EE8B802E75E72E, B78658AAF80688FD);
		}

		static ::System::Boolean GetNumOpenedFiles(::System::Int32& A1B480A099F2BE75, ::System::Int32& A0EE8B802E75E72E, ::System::Int32& B78658AAF80688FD)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFS_GETNUMOPENEDFILES_OFFSET))(A1B480A099F2BE75, A0EE8B802E75E72E, B78658AAF80688FD);
		}

		static ::System::Boolean GetNumBinds(::System::Int32& A1B480A099F2BE75, ::System::Int32& A0EE8B802E75E72E, ::System::Int32& B78658AAF80688FD)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFS_GETNUMBINDS_OFFSET))(A1B480A099F2BE75, A0EE8B802E75E72E, B78658AAF80688FD);
		}

		static ::System::Boolean GetMaxPathLength(::System::Int32& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFS_GETMAXPATHLENGTH_OFFSET))(A766843D968F3F74);
		}
	};
}
